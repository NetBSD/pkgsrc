$NetBSD: patch-src_semaphoreset.cpp,v 1.2 2026/12/07 10:01:24 adam Exp $

Add missing header for 'struct timespec'.

--- src/semaphoreset.cpp.orig	2026-07-27 19:57:02.000000000 +0000
+++ src/semaphoreset.cpp
@@ -31,6 +31,10 @@
 	#include <semaphore.h>
 #endif
 
+#ifdef RUDIMENTS_HAVE_SEMTIMEDOP
+	#include <sys/time.h>
+#endif
+
 #ifndef RUDIMENTS_HAVE_SYS_SEM_H
 	struct sembuf {
 		uint16_t	sem_num;
