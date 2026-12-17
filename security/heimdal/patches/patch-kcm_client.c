$NetBSD: patch-kcm_client.c,v 1.1 2026/12/17 06:09:28 riastradh Exp $

Use getpwuid_r instead of getpwuid if available for thread-safety.
https://mail-index.netbsd.org/source-changes/2017/09/08/msg088079.html

--- kcm/client.c.orig	2022-09-15 22:59:25.000000000 +0000
+++ kcm/client.c
@@ -172,8 +172,10 @@ kcm_ccache_new_client(krb5_context conte
 	if (matches == 0)
 	    matches = sscanf(name,"%ld",&uid);
 	if (matches == 1) {
-	    struct passwd *pwd = getpwuid(uid);
-	    if (pwd != NULL) {
+	    struct passwd pw, *pwd = NULL;
+	    char pwbuf[2048];
+
+	    if (rk_getpwuid_r(getuid(), &pw, pwbuf, sizeof(pwbuf), &pwd) == 0) {
 		gid_t gid = pwd->pw_gid;
 		kcm_chown(context, client, ccache, uid, gid);
 	    }
