$NetBSD: patch-src_rtpproxy.h,v 1.2 2027/01/01 10:39:02 schwarz Exp $

Missing sys/time.h for struct timeval

--- src/rtpproxy.h.orig	2022-07-11 22:05:56.000000000 +0200
+++ src/rtpproxy.h	2026-12-31 18:24:48.000000000 +0100
@@ -24,6 +24,8 @@
 # include <sys/time.h>
 #endif
 
+#include <sys/time.h>
+
 #define CALLIDNUM_SIZE	256
 #define CALLIDHOST_SIZE	128
 
