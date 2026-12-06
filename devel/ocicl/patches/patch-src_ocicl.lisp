$NetBSD: patch-src_ocicl.lisp,v 1.1 2026/12/06 14:37:48 ktnb Exp $

Add SUBST to add pkgsrc share/ocicl/templates to the template list

--- src/ocicl.lisp.orig	2026-12-06 02:14:54.738011919 +0000
+++ src/ocicl.lisp
@@ -2494,6 +2494,9 @@ message and returns NIL options on a malformed option.
   ;; 4.  hard defaults (user dir first, then built-in share dir)
   (alexandria:appendf *template-dirs*
            (list (merge-pathnames "templates/" (get-ocicl-dir))))
+  ;; 5. pkgsrc built-in share dir
+  (alexandria:appendf *template-dirs*
+           (list (pathname "%PKGSRC_SHARE%")))
   (setf *template-dirs* (remove-duplicates *template-dirs* :test #'equal)))
 
 (defun stream-tty-p (stream)
