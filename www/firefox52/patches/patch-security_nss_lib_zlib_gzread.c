$NetBSD: patch-security_nss_lib_zlib_gzread.c,v 1.1 2026/12/31 08:19:38 ryoon Exp $

--- security/nss/lib/zlib/gzread.c.orig	2026-12-28 00:46:34.058244380 +0000
+++ security/nss/lib/zlib/gzread.c
@@ -3,6 +3,8 @@
  * For conditions of distribution and use, see copyright notice in zlib.h
  */
 
+#include <unistd.h>
+
 #include "gzguts.h"
 
 /* Local functions */
