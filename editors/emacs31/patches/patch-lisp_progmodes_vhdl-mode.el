$NetBSD: patch-lisp_progmodes_vhdl-mode.el,v 1.1 2026/12/12 18:36:08 wiz Exp $

X3r0Day discovered that Emacs in its default configuration
unconditionally executes Lisp code in VHDL project files.
An attacker could include such files in an innocuous tarball or Git
clone that otherwise has nothing to do with VHDL, and Emacs would
execute the Lisp.

--- lisp/progmodes/vhdl-mode.el.orig	2026-07-07 12:37:38.000000000 +0000
+++ lisp/progmodes/vhdl-mode.el
@@ -13114,6 +13114,16 @@ -----------------------\n\
       (kill-buffer (current-buffer))
       (set-buffer orig-buffer))))
 
+(defun vhdl--prompt-and-load (file-name)
+  "Load FILE-NAME, but prompt first unless it's trusted content."
+  (if (or (file-trusted-content-p file-name)
+          (yes-or-no-p
+           (substitute-quotes
+            (format "Loading `%s' can run arbitrary Lisp; continue?"
+                    file-name))))
+      (load-file file-name)
+    (user-error "Aborted")))
+
 (defun vhdl-import-project (file-name &optional auto not-make-current)
   "Read project setup and set current project."
   (interactive
@@ -13127,7 +13137,7 @@ -----------------------\n\
   (when (file-exists-p file-name)
     (condition-case ()
 	(let ((current-project vhdl-project))
-	  (load-file file-name)
+	  (vhdl--prompt-and-load file-name)
 	  (when (/= (length (vhdl-aget vhdl-project-alist vhdl-project)) 10)
 	    (vhdl-adelete 'vhdl-project-alist vhdl-project)
 	    (error ""))
@@ -14710,7 +14720,7 @@ entity ENT-KEY."
       (add-hook 'kill-emacs-hook #'vhdl-save-caches))
     (when (file-exists-p file-dir-name)
       (condition-case ()
-	  (progn (load-file file-dir-name)
+	  (progn (vhdl--prompt-and-load file-dir-name)
 		 (string< (mapconcat
 			   (lambda (a) (format "%3d" (string-to-number a)))
 			   (split-string "3.33" "\\.") "")
