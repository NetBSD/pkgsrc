$NetBSD: patch-platform_media_highway_src_hwy_detect__compiler__arch.h,v 1.1.2.2 2026/12/16 21:38:09 bsiegert Exp $

highway now throws an #error if it detects an "unsupported architecture",
so we must teach it about sparc64.

--- platform/media/highway/src/hwy/detect_compiler_arch.h.orig	2026-12-04 16:37:59.000000000 +0000
+++ platform/media/highway/src/hwy/detect_compiler_arch.h
@@ -396,6 +396,12 @@
 #define HWY_ARCH_S390X 0
 #endif
 
+#if defined(__sparc__)
+#define HWY_ARCH_SPARC 1
+#else
+#define HWY_ARCH_SPARC 0
+#endif
+
 #if defined(__loongarch64__) || defined(__loongarch64) || \
     (defined(__loongarch_grlen) && __loongarch_grlen == 64)
 #define HWY_ARCH_LOONGARCH_64 1
@@ -425,7 +431,7 @@
 // detect none of the above.
 #if (HWY_ARCH_X86 + HWY_ARCH_PPC + HWY_ARCH_ARM + HWY_ARCH_ARM_OLD +        \
      HWY_ARCH_WASM + HWY_ARCH_RISCV + HWY_ARCH_S390X + HWY_ARCH_LOONGARCH + \
-     HWY_ARCH_HEXAGON) > 1
+     HWY_ARCH_HEXAGON + HWY_ARCH_SPARC) > 1
 #error "Must not detect more than one architecture"
 #endif
 
@@ -439,7 +445,8 @@
 #define HWY_ARCH_MAX_BYTES 64
 #elif HWY_ARCH_WASM || HWY_ARCH_LOONGARCH
 #define HWY_ARCH_MAX_BYTES 32
-#elif HWY_ARCH_PPC || HWY_ARCH_S390X || HWY_ARCH_ARM_V7 || HWY_ARCH_ARM_OLD
+#elif HWY_ARCH_PPC || HWY_ARCH_S390X || HWY_ARCH_ARM_V7 || HWY_ARCH_ARM_OLD || \
+      HWY_ARCH_SPARC
 #define HWY_ARCH_MAX_BYTES 16
 #else
 #error "Missing case for HWY_ARCH_*"
