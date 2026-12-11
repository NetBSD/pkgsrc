$NetBSD: patch-ext_posix_unistd.c,v 1.1 2026/12/11 21:24:59 nros Exp $

This would not be needed if Illumos followed posix
but for some reason linkat() is hidden under __EXTENSIONS__ ??

--- ext/posix/unistd.c.orig	2026-12-11 22:15:41.916433375 +0000
+++ ext/posix/unistd.c
@@ -18,6 +18,9 @@
 @module posix.unistd
 */
 
+#ifdef __illumos__
+#define __EXTENSIONS__ 1
+#endif
 #if HAVE_CRYPT_H
 #  include <crypt.h>
 #endif
