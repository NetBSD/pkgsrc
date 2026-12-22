$NetBSD: patch-lisp_ses.el,v 1.1 2026/12/22 18:45:51 wiz Exp $

From f1fee8291127b090046e3c2f3b442ecd15334ae8 Mon Sep 17 00:00:00 2001
From: Sean Whitton <spwhitton@spwhitton.name>
Date: Fri, 18 Dec 2026 17:46:22 +0000
Subject: [PATCH 2/2] SES: Reject non-standard cell names in untrusted files

* lisp/ses.el (ses--simple-cell-name-p): New function, factored
out.
(ses--cell, ses-create-cell-variable): Reject non-standard cell
names in untrusted files (CVE-2026-155801).
* test/lisp/ses-tests.el (ses-tests-lowlevel-renamed-cell):
Adapt test.
---
 lisp/ses.el            | 32 ++++++++++++++++++++++++--------
 test/lisp/ses-tests.el |  3 ++-
 2 files changed, 26 insertions(+), 9 deletions(-)

--- lisp/ses.el.orig	2026-07-07 12:37:38.000000000 +0000
+++ lisp/ses.el
@@ -568,11 +568,19 @@ the corresponding cell with name PROPERTY-NAME."
 		     (< (cdr rowcol) ses--numcols)
 		     (eq (ses-cell-symbol (car rowcol) (cdr rowcol)) sym)))))))
 
+(defun ses--simple-cell-name-p (sym)
+  "Return non-nil if SYM is a standard cell name."
+  (let ((case-fold-search nil))
+    (string-match-p "\\`[A-Z]+[0-9]+\\'" (symbol-name sym))))
+
 (defun ses--cell (sym value formula printer references)
   "Load a cell SYM from the spreadsheet file.
 Does not recompute VALUE from FORMULA, does not reprint using
 PRINTER, does not check REFERENCES.  Safety-checking for FORMULA
 and PRINTER are deferred until first use."
+  (unless (or (ses--simple-cell-name-p sym) (trusted-content-p))
+    (error "Cannot load cell with name `%s' in untrusted file %s"
+           sym buffer-file-name))
   (let ((rowcol (ses-sym-rowcol sym)))
     (ses-formula-record formula)
     (ses-printer-record printer)
@@ -796,14 +804,22 @@ row and column of the cell, with numbering starting fr
 SYM is the symbol for that variable, ROW and COL are integers for
 row and column of the cell, with numbering starting from 0.
 
-Return nil in case of failure."
-  (unless (local-variable-p sym)
-    (make-local-variable  sym)
-    (if (let (case-fold-search) (string-match-p "\\`[A-Z]+[0-9]+\\'" (symbol-name sym)))
-	(put sym 'ses-cell (cons row col))
-      (put sym 'ses-cell :ses-named)
-      (setq ses--named-cell-hashmap (or ses--named-cell-hashmap (make-hash-table :test 'eq)))
-      (puthash sym (cons row col) ses--named-cell-hashmap))))
+Signal an error or return nil in case of failure."
+  (cond ((local-variable-p sym)
+         nil)
+        ((ses--simple-cell-name-p sym)
+         (make-local-variable sym)
+         (put sym 'ses-cell (cons row col)))
+        ((trusted-content-p)
+         (make-local-variable sym)
+         (put sym 'ses-cell :ses-named)
+         (setq ses--named-cell-hashmap
+               (or ses--named-cell-hashmap
+                   (make-hash-table :test 'eq)))
+         (puthash sym (cons row col) ses--named-cell-hashmap))
+        (t
+         (error "Cannot use cell name `%s' in untrusted file %s"
+                sym buffer-file-name))))
 
 ;; We do not delete the ses-cell properties for the cell-variables, in
 ;; case a formula that refers to this cell is in the kill-ring and is
