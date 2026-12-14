$NetBSD: patch-dist_src_include_getopt.h,v 1.1 2026/12/14 09:36:19 vins Exp $

--- dist/src/include/getopt.h.orig	2011-12-04 23:59:09.000000000 +0000
+++ dist/src/include/getopt.h
@@ -34,7 +34,12 @@
 #ifndef _GETOPT_H_
 #define _GETOPT_H_
 
+#if defined(HAVE_NBCOMPAT_H)
+#include <nbcompat.h>
+#include <nbcompat/cdefs.h>
+#else
 #include <sys/cdefs.h>
+#endif
 #ifndef __MirBSD__
 #include <unistd.h>
 #endif
