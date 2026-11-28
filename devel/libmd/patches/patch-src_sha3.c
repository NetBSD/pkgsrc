$NetBSD: patch-src_sha3.c,v 1.1 2026/11/28 17:49:44 vins Exp $

Avoid clash on *BSD.

--- src/sha3.c.orig	2026-05-11 18:35:12.000000000 +0000
+++ src/sha3.c
@@ -36,7 +36,11 @@
 #include <string.h>
 #include <sha3.h>
 
+#if defined(__FreeBSD__) || defined(__DragonFly__) || defined(__OpenBSD__) || defined(__NetBSD__) || defined(__APPLE__)
+#include <sys/endian.h>
+#else
 #include "local-endian.h"
+#endif
 #include "local-string.h"
 #include "keccak.h"
 
