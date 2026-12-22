$NetBSD: patch-test_lisp_ses-tests.el,v 1.1 2026/12/22 18:45:51 wiz Exp $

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

--- test/lisp/ses-tests.el.orig	2026-07-07 12:37:39.000000000 +0000
+++ test/lisp/ses-tests.el
@@ -93,7 +93,8 @@ previously passed in text mode."
 called but instead we use text replacement in the buffer
 previously passed in text mode."
   (ses-tests-unbind-local-vars)
-  (let ((ses-initial-size '(2 . 1)))
+  (let ((ses-initial-size '(2 . 1))
+        (trusted-content :all))
     (with-temp-buffer
       (ses-mode)
       (dolist (c '((0 0 1) (1 0 (1+ A1))))
