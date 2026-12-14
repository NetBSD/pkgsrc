$NetBSD: patch-dist_src_kern_include_libckern.h,v 1.1 2026/12/14 09:36:20 vins Exp $

--- dist/src/kern/include/libckern.h.orig	2014-11-30 21:31:21.000000000 +0000
+++ dist/src/kern/include/libckern.h
@@ -25,6 +25,10 @@
 
 #include <sys/types.h>
 
+#ifdef __sun
+#include <uchar.h>	/* mbstate_t */
+#endif
+
 #ifdef __MirBSD__
 
 #ifndef NULL
