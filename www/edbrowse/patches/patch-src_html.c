$NetBSD: patch-src_html.c,v 1.2 2026/11/29 13:47:44 wiz Exp $

pthread_tryjoin_np is a GNUism.
https://www.gnu.org/software/gnulib/manual/html_node/pthread_005ftryjoin_005fnp.html

--- src/html.c.orig	2026-11-28 23:33:40.594977627 +0000
+++ src/html.c
@@ -11,7 +11,7 @@ extern int gettimeofday(struct timeval *tp, void *tzp)
 
 // OSX has no pthread_tryjoin_np, so we can't do our
 // asynchronous timers under OSX, which is really no great loss.
-#if defined(__APPLE__) || defined(__ANDROID__) || defined(__FreeBSD__) || defined(__OpenBSD__)
+#if !defined(___GNU_SOURCE)
 #define pthread_tryjoin_np pthread_join
 #endif
 
