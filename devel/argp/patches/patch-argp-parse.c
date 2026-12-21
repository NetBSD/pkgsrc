$NetBSD: patch-argp-parse.c,v 1.4 2026/12/21 22:08:55 wiedi Exp $

Include alloca.h on SunOS

--- argp-parse.c.orig	2026-12-21 22:06:11.380103496 +0000
+++ argp-parse.c
@@ -27,6 +27,9 @@
 #endif
 
 /* AIX requires this to be the first thing in the file.  */
+#if defined(__sun)
+#include <alloca.h>
+#endif
 #ifndef __GNUC__
 #if HAVE_ALLOCA_H
 #include <alloca.h>
