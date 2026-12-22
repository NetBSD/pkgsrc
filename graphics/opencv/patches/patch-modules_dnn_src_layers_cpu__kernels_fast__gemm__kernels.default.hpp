$NetBSD: patch-modules_dnn_src_layers_cpu__kernels_fast__gemm__kernels.default.hpp,v 1.1 2026/12/22 22:22:10 wiedi Exp $

error: 'alloca' was not declared in this scope

--- modules/dnn/src/layers/cpu_kernels/fast_gemm_kernels.default.hpp.orig	2026-12-22 22:10:16.797772312 +0000
+++ modules/dnn/src/layers/cpu_kernels/fast_gemm_kernels.default.hpp
@@ -9,6 +9,10 @@
     See ficus/LICENSE for the licensing terms
 */
 
+#if defined(__sun)
+#include <alloca.h>
+#endif
+
 #include <opencv2/core/hal/intrin.hpp>
 #include <opencv2/core/utility.hpp> // parallel_for_
 
