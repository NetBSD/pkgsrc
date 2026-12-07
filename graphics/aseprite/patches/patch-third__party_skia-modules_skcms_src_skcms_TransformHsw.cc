$NetBSD: patch-third__party_skia-modules_skcms_src_skcms_TransformHsw.cc,v 1.1 2026/12/07 08:42:36 wiz Exp $

Clang 19 and newer removed the raw __builtin_ia32_vcvtph2ps256 and
__builtin_ia32_vcvtps2ph256 builtins that the AVX/F16C path of the
skcms half-float conversion uses.  Stop defining USING_AVX_F16C so the
portable fallback implementation is used instead.

--- third_party/skia/modules/skcms/src/skcms_TransformHsw.cc.orig
+++ third_party/skia/modules/skcms/src/skcms_TransformHsw.cc
@@ -48,7 +48,7 @@
 #else
 
 #define USING_AVX
-#define USING_AVX_F16C
+// #define USING_AVX_F16C  (removed builtin in clang 19+)
 #define USING_AVX2
 #define N 8
 template <typename T> using V = skcms_private::Vec<N,T>;
