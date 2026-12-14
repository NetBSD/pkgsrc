$NetBSD: patch-dist_src_usr.bin_make_util.c,v 1.1 2026/12/14 09:36:20 vins Exp $

--- dist/src/usr.bin/make/util.c.orig	2005-11-24 13:27:18.000000000 +0000
+++ dist/src/usr.bin/make/util.c
@@ -39,24 +39,6 @@
 
 __RCSID("$MirOS: src/usr.bin/make/util.c,v 1.5 2005/11/24 13:26:56 tg Exp $");
 
-#ifdef sun
-extern int errno, sys_nerr;
-extern char *sys_errlist[];
-
-char *
-strerror(e)
-    int e;
-{
-    static char buf[100];
-    if (e < 0 || e >= sys_nerr) {
-	snprintf(buf, sizeof buf, "Unknown error %d", e);
-	return buf;
-    }
-    else
-	return sys_errlist[e];
-}
-#endif
-
 #ifdef ultrix
 /* strdup
  *
