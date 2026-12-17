$NetBSD: patch-lib_krb5_get__default__principal.c,v 1.1 2026/12/17 06:09:28 riastradh Exp $

Use getpwuid_r instead of getpwuid if available for thread-safety.
https://mail-index.netbsd.org/source-changes/2017/09/08/msg088079.html

--- lib/krb5/get_default_principal.c.orig	2022-09-15 23:54:19.000000000 +0000
+++ lib/krb5/get_default_principal.c
@@ -76,8 +76,10 @@ _krb5_get_default_principal_local (krb5_
 	else
 	    ret = krb5_make_principal(context, princ, NULL, "root", NULL);
     } else {
-	struct passwd *pw = getpwuid(uid);
-	if(pw != NULL)
+	struct passwd *pw, pwd;
+	char pwbuf[2048];
+
+	if (rk_getpwuid_r(uid, &pwd, pwbuf, sizeof(pwbuf), &pw) == 0)
 	    user = pw->pw_name;
 	else {
 	    user = get_env_user();
