$NetBSD: patch-wrappers.lisp,v 1.1 2026/12/01 19:58:10 ktnb Exp $

Fixed NULL environ due to sbcl using a fake quicklisp to build

--- wrappers.lisp.orig	2026-11-28 00:04:49.000000000 +0000
+++ wrappers.lisp
@@ -37,12 +37,27 @@
           (xlib:display-display *display*)
           (screen-id screen)))
 
+(defun process-environ ()
+  #+netbsd
+  (let* ((handle (sb-alien:alien-funcall
+                  (sb-alien:extern-alien "dlopen" (function sb-sys:system-area-pointer sb-sys:system-area-pointer sb-alien:int))
+                  (sb-sys:int-sap 0) 1))
+         (addr (sb-alien:alien-funcall
+                (sb-alien:extern-alien "dlsym" (function sb-sys:system-area-pointer sb-sys:system-area-pointer sb-alien:c-string))
+                handle "environ")))
+    (if (zerop (sb-sys:sap-int addr))
+        (sb-ext:posix-environ)
+        (sb-int:c-strings->string-list
+          (sb-alien:sap-alien (sb-sys:sap-ref-sap addr 0) (* sb-alien:c-string)))))
+  #-netbsd
+  (sb-ext:posix-environ))
+
 (defun run-prog (prog &rest opts &key args output (wait t) &allow-other-keys)
   "Common interface to shell. Does not return anything useful."
   (remf opts :args)
   (remf opts :output)
   (remf opts :wait)
-  (let ((env (sb-ext:posix-environ)))
+  (let ((env (process-environ)))
     (when (current-screen)
       (setf env (cons (screen-display-string (current-screen) t)
                       (remove-if (lambda (str)
