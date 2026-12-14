$NetBSD: patch-libopenbsd_readpassphrase.c,v 1.1 2026/12/14 07:18:37 vins Exp $

Compaibility macro for SunOS.

--- libopenbsd/readpassphrase.c.orig	2022-01-26 16:01:11.000000000 +0000
+++ libopenbsd/readpassphrase.c
@@ -52,6 +52,11 @@
 #  define _POSIX_VDISABLE       VDISABLE
 #endif
 
+/* SunOS up to 5.x lacks _NSIG */
+#ifndef _NSIG
+#  define _NSIG NSIG
+#endif
+
 static volatile sig_atomic_t signo[_NSIG];
 
 static void handler(int);
