$NetBSD: patch-usr.sbin_smtpd_mta__session.c,v 1.1 2026/12/22 19:39:07 wiedi Exp $

need strings.h for bzero

--- usr.sbin/smtpd/mta_session.c.orig	2026-12-22 18:40:08.371096322 +0000
+++ usr.sbin/smtpd/mta_session.c
@@ -32,6 +32,7 @@
 #include <inttypes.h>
 #include <stdlib.h>
 #include <string.h>
+#include <strings.h>
 #include <time.h>
 #include <tls.h>
 #include <unistd.h>
