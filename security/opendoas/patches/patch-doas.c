$NetBSD: patch-doas.c,v 1.4 2026/12/14 07:18:37 vins Exp $

* Backport commit from OpenBSD/src, which attempts to make doas more
  resistant to rowhammer attacks.
  https://github.com/openbsd/src/commit/38599afa1d1d1f14a897b01350e8ce94486e1788

* Prevent missing declaration of GID_MAX on SunOS.

--- doas.c.orig	2022-01-26 16:01:11.000000000 +0000
+++ doas.c
@@ -36,6 +36,11 @@
 #include <errno.h>
 #include <fcntl.h>
 
+/* GID_MAX not defined on SunOS. */
+#ifndef GID_MAX
+#  define GID_MAX ((gid_t)-1)
+#endif
+
 #include "openbsd.h"
 #include "doas.h"
 
@@ -148,6 +153,8 @@ permit(uid_t uid, gid_t *groups, int ngr
 			*lastr = rules[i];
 	}
 	if (!*lastr)
+		return -1;
+	if ((*lastr)->action == PERMIT)
 		return 0;
 	return (*lastr)->action == PERMIT;
 }
@@ -184,6 +191,7 @@ checkconfig(const char *confpath, int ar
     uid_t uid, gid_t *groups, int ngroups, uid_t target)
 {
 	const struct rule *rule;
+	int rv;
 
 	if (setresuid(uid, uid, uid) != 0)
 		err(1, "setresuid");
@@ -192,8 +200,9 @@ checkconfig(const char *confpath, int ar
 	if (!argc)
 		exit(0);
 
-	if (permit(uid, groups, ngroups, &rule, target, argv[0],
-	    (const char **)argv + 1)) {
+	rv = permit(uid, groups, ngroups, &rule, target, argv[0],
+ 		(const char **)argv + 1);
+	if (rv == 0) {
 		printf("permit%s\n", (rule->options & NOPASS) ? " nopass" : "");
 		exit(0);
 	} else {
@@ -347,8 +356,9 @@ main(int argc, char **argv)
 	}
 
 	cmd = argv[0];
-	if (!permit(uid, groups, ngroups, &rule, target, cmd,
-	    (const char **)argv + 1)) {
+	rv = permit(uid, groups, ngroups, &rule, target, cmd,
+	(const char **)argv + 1);
+	if (rv != 0) {
 		syslog(LOG_AUTHPRIV | LOG_NOTICE,
 		    "command not permitted for %s: %s", mypw->pw_name, cmdline);
 		errc(1, EPERM, NULL);
