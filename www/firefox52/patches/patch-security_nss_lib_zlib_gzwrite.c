$NetBSD: patch-security_nss_lib_zlib_gzwrite.c,v 1.1 2026/12/31 08:19:38 ryoon Exp $

--- security/nss/lib/zlib/gzwrite.c.orig	2026-12-28 00:47:03.513716397 +0000
+++ security/nss/lib/zlib/gzwrite.c
@@ -3,6 +3,8 @@
  * For conditions of distribution and use, see copyright notice in zlib.h
  */
 
+#include <unistd.h>
+
 #include "gzguts.h"
 
 /* Local functions */
