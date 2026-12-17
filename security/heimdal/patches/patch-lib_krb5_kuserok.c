$NetBSD: patch-lib_krb5_kuserok.c,v 1.1 2026/12/17 06:09:28 riastradh Exp $

Use getpwnam_r instead of getpwnam if available for thread-safety.
https://mail-index.netbsd.org/source-changes/2017/09/08/msg088077.html

--- lib/krb5/kuserok.c.orig	2022-09-15 23:54:19.000000000 +0000
+++ lib/krb5/kuserok.c
@@ -623,7 +623,7 @@ kuserok_user_k5login_plug_f(void *plug_c
 	if (!_krb5_homedir_access(context))
 	    return KRB5_PLUGIN_NO_HANDLE;
 
-	if (getpwnam_r(luser, &pw, pwbuf, sizeof(pwbuf), &pwd) != 0) {
+	if (rk_getpwnam_r(luser, &pw, pwbuf, sizeof(pwbuf), &pwd) != 0) {
 	    krb5_set_error_message(context, errno, "User unknown (getpwnam_r())");
 	    return KRB5_PLUGIN_NO_HANDLE;
 	}
