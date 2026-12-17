$NetBSD: patch-lib_hx509_softp11.c,v 1.1 2026/12/17 06:09:28 riastradh Exp $

Use getpwuid_r instead of getpwuid if available for thread-safety.
https://mail-index.netbsd.org/source-changes/2017/09/08/msg088079.html

--- lib/hx509/softp11.c.orig	2022-09-15 23:54:19.000000000 +0000
+++ lib/hx509/softp11.c
@@ -826,6 +826,8 @@ get_config_file_for_user(void)
 
 #ifndef _WIN32
     char *home = NULL;
+    struct passwd *pw, pwd;
+    char pwbuf[2048];
     int ret;
 
     if (!issuid()) {
@@ -835,9 +837,8 @@ get_config_file_for_user(void)
         home = getenv("HOME");
     }
     if (fn == NULL && home == NULL) {
-        struct passwd *pw = getpwuid(getuid());
-        if(pw != NULL)
-            home = pw->pw_dir;
+	if (rk_getpwuid_r(getuid(), &pwd, pwbuf, sizeof(pwbuf), &pw) == 0)
+	    home = pw->pw_dir;
     }
     if (fn == NULL) {
         if (home) {
