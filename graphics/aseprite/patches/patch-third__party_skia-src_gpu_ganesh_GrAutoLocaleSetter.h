$NetBSD: patch-third__party_skia-src_gpu_ganesh_GrAutoLocaleSetter.h,v 1.1 2026/12/07 08:42:36 wiz Exp $

NetBSD does not provide uselocale(3).

--- third_party/skia/src/gpu/ganesh/GrAutoLocaleSetter.h.orig
+++ third_party/skia/src/gpu/ganesh/GrAutoLocaleSetter.h
@@ -27,7 +27,7 @@
 #define HAVE_XLOCALE 0
 #endif
 
-#if defined(SK_BUILD_FOR_ANDROID) || defined(__UCLIBC__) || defined(_NEWLIB_VERSION)
+#if defined(SK_BUILD_FOR_ANDROID) || defined(__UCLIBC__) || defined(_NEWLIB_VERSION) || defined(__NetBSD__)
 #define HAVE_LOCALE_T 0
 #else
 #define HAVE_LOCALE_T 1
