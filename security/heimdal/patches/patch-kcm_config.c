$NetBSD: patch-kcm_config.c,v 1.1 2026/12/17 06:09:28 riastradh Exp $

Use getpwuid_r instead of getpwuid if available for thread-safety.
https://mail-index.netbsd.org/source-changes/2017/09/08/msg088079.html

--- kcm/config.c.orig	2022-09-15 23:54:19.000000000 +0000
+++ kcm/config.c
@@ -157,16 +157,21 @@ static int parse_owners(kcm_ccache ccach
 {
     uid_t uid = 0;
     gid_t gid = 0;
-    struct passwd *pw;
+    struct passwd *pw, pwd;
+    char pwbuf[2048];
     struct group *gr;
     int uid_p = 0;
     int gid_p = 0;
 
     if (system_user != NULL) {
 	if (isdigit((unsigned char)system_user[0])) {
-	    pw = getpwuid(atoi(system_user));
+	    if (rk_getpwuid_r(atoi(system_user), &pwd, pwbuf, sizeof(pwbuf),
+		&pw) != 0)
+		pw = NULL;
 	} else {
-	    pw = getpwnam(system_user);
+	    if (rk_getpwnam_r(system_user, &pwd, pwbuf, sizeof(pwbuf),
+		&pw) != 0)
+		pw = NULL;
 	}
 	if (pw == NULL) {
 	    return errno;
