$NetBSD: patch-kuser_kinit.c,v 1.1 2026/12/17 06:09:28 riastradh Exp $

Fix Y2.038k bug with 64-bit time_t on LP32 platforms.
https://mail-index.netbsd.org/source-changes/2019/10/19/msg110139.html

--- kuser/kinit.c.orig	2022-11-15 17:24:40.000000000 +0000
+++ kuser/kinit.c
@@ -748,18 +748,18 @@ get_new_tickets(krb5_context context,
     }
 
     if (ticket_life != 0) {
-	if (labs(cred.times.endtime - cred.times.starttime - ticket_life) > 30) {
+	krb5_deltat d = cred.times.endtime - cred.times.starttime;
+	if (llabs(d - ticket_life) > 30) {
 	    char life[64];
-	    unparse_time_approx(cred.times.endtime - cred.times.starttime,
-				life, sizeof(life));
+	    unparse_time_approx(d, life, sizeof(life));
 	    krb5_warnx(context, N_("NOTICE: ticket lifetime is %s", ""), life);
 	}
     }
     if (renew_life) {
-	if (labs(cred.times.renew_till - cred.times.starttime - renew) > 30) {
+	krb5_deltat d = cred.times.renew_till - cred.times.starttime;
+	if (labs(d - renew) > 30) {
 	    char life[64];
-	    unparse_time_approx(cred.times.renew_till - cred.times.starttime,
-				life, sizeof(life));
+	    unparse_time_approx(d, life, sizeof(life));
 	    krb5_warnx(context,
 		       N_("NOTICE: ticket renewable lifetime is %s", ""),
 		       life);
