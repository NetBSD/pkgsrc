$NetBSD: patch-lib_krb5_config__file.c,v 1.1 2026/12/17 06:09:28 riastradh Exp $

Use getpwuid_r instead of getpwuid if available for thread-safety.
https://mail-index.netbsd.org/source-changes/2017/09/08/msg088079.html

--- lib/krb5/config_file.c.orig	2022-11-15 18:56:25.000000000 +0000
+++ lib/krb5/config_file.c
@@ -431,6 +431,8 @@ krb5_config_parse_file_multi (krb5_conte
     if (ISTILDE(fname[0]) && ISPATHSEP(fname[1])) {
 #ifndef KRB5_USE_PATH_TOKENS
 	const char *home = NULL;
+	struct passwd *pw, pwd;
+	char pwbuf[2048];
 
 	if (!_krb5_homedir_access(context)) {
 	    krb5_set_error_message(context, EPERM,
@@ -442,8 +444,7 @@ krb5_config_parse_file_multi (krb5_conte
 	    home = getenv("HOME");
 
 	if (home == NULL) {
-	    struct passwd *pw = getpwuid(getuid());
-	    if(pw != NULL)
+	    if (rk_getpwuid_r(getuid(), &pwd, pwbuf, sizeof(pwbuf), &pw) == 0)
 		home = pw->pw_dir;
 	}
 	if (home) {
