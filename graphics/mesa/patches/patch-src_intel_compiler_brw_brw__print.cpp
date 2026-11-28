$NetBSD: patch-src_intel_compiler_brw_brw__print.cpp,v 1.1 2026/11/28 22:07:06 wiz Exp $

C11 defines that are missing in NetBSD.

--- src/intel/compiler/brw/brw_print.cpp.orig	2026-11-28 21:58:07.337830963 +0000
+++ src/intel/compiler/brw/brw_print.cpp
@@ -6,6 +6,14 @@
 #include <float.h>
 #include <math.h>
 
+#ifndef DBL_DECIMAL_DIG
+#define DBL_DECIMAL_DIG 10
+#endif
+
+#ifndef FLT_DECIMAL_DIG
+#define FLT_DECIMAL_DIG 6
+#endif
+
 #include "brw_cfg.h"
 #include "brw_shader.h"
 #include "brw_private.h"
