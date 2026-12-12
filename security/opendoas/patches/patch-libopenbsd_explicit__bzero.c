$NetBSD: patch-libopenbsd_explicit__bzero.c,v 1.1 2026/12/12 21:48:34 vins Exp $

Use explicit_memset() on NetBSD.

--- libopenbsd/explicit_bzero.c.orig	2026-12-12 21:18:56.801842363 +0000
+++ libopenbsd/explicit_bzero.c
@@ -18,6 +18,10 @@ __explicit_bzero_hook(__UNUSED void *buf
 void
 explicit_bzero(void *buf, size_t len)
 {
+#if defined(__NetBSD__)
+	explicit_memset(buf, 0, len);
+#else
 	memset(buf, 0, len);
+#endif
 	__explicit_bzero_hook(buf, len);
 }
