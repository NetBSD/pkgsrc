$NetBSD: patch-lib_io.c,v 1.1 2026/12/05 19:15:55 wiz Exp $

Fix ctype(3) abuse.

--- lib/io.c.orig
+++ lib/io.c
@@ -1465,7 +1465,7 @@
 		return FALSE;		/* boing! */
 #endif /* 0 */
 	    recl = 0;
-	    while (isdigit(*op)) {
+	    while (isdigit((unsigned char)*op)) {
 		recl = recl * 10 + *op - '0'; /* XXX works for ASCII */
 		op++;
 	    }
