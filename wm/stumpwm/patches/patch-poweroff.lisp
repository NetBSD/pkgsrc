$NetBSD: patch-poweroff.lisp,v 1.1 2026/12/01 19:58:10 ktnb Exp $

Use proper shutdown(1) flags for BSD. Fix bug with ConsoleKit.

--- poweroff.lisp.orig	2026-11-28 00:04:49.000000000 +0000
+++ poweroff.lisp
@@ -8,6 +8,9 @@
   (let* ((time (if (and %interactivep% (not now))
                    (read-one-line (current-screen) "When? ")
                    (if (and %interactivep% now) "" time)))
+         #+bsd
+         (cmd (format nil "shutdown -hp ~a ~a" time (if now "now" "")))
+         #+linux
          (cmd (format nil "shutdown ~a ~a" time (if now "now" ""))))
     (run-shell-command cmd)))
 
@@ -53,9 +56,9 @@
        (message "^1ERROR:~%Suspend is not available on your system.^*"))))
   #+bsd
   (dbus:with-open-bus (bus (dbus:system-server-addresses))
-    (if (find "org.freedesktop.ConsoleKit" (list-names bus) :test #'string=)
-        (dbus:with-introspected-object (login bus "/org/freedesktop/ConsoleKit" "org.freedesktop.ConsoleKit")
-          (if (string= "yes" (login "org.freedesktop.login1.Manager" "CanSuspend"))
+    (if (find "org.freedesktop.ConsoleKit" (dbus:list-names bus) :test #'string=)
+        (dbus:with-introspected-object (login bus "/org/freedesktop/ConsoleKit/Manager" "org.freedesktop.ConsoleKit")
+          (if (string= "yes" (login "org.freedesktop.ConsoleKit.Manager" "CanSuspend"))
               (login "org.freedesktop.ConsoleKit.Manager" "Suspend" nil)
               (message "^1ERROR:~%Suspend is not available on your system.^*")))
         (message "^1ERROR:~%Suspend is not available on your system.^*"))))
@@ -81,9 +84,9 @@
        (message "^1ERROR:~%Hibernate is not available on your system.^*"))))
   #+bsd
   (dbus:with-open-bus (bus (dbus:system-server-addresses))
-    (if (find "org.freedesktop.ConsoleKit" (list-names bus) :test #'string=)
-        (dbus:with-introspected-object (login bus "/org/freedesktop/ConsoleKit" "org.freedesktop.ConsoleKit")
-          (if (string= "yes" (login "org.freedesktop.login1.Manager" "CanHibernate"))
+    (if (find "org.freedesktop.ConsoleKit" (dbus:list-names bus) :test #'string=)
+        (dbus:with-introspected-object (login bus "/org/freedesktop/ConsoleKit/Manager" "org.freedesktop.ConsoleKit")
+          (if (string= "yes" (login "org.freedesktop.ConsoleKit.Manager" "CanHibernate"))
               (login "org.freedesktop.ConsoleKit.Manager" "Hibernate" nil)
               (message "^1ERROR:~%Hibernate is not available on your system.^*")))
         (message "^1ERROR:~%Hibernate is not available on your system.^*"))))
