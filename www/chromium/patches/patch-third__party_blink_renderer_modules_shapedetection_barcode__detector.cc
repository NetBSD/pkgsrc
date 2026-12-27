$NetBSD: patch-third__party_blink_renderer_modules_shapedetection_barcode__detector.cc,v 1.1 2026/12/27 18:08:39 kikadf Exp $

* Part of patchset to build chromium on NetBSD
* Based on OpenBSD's chromium patches, and
  pkgsrc's qt5-qtwebengine patches

--- third_party/blink/renderer/modules/shapedetection/barcode_detector.cc.orig	2026-12-16 21:20:33.000000000 +0000
+++ third_party/blink/renderer/modules/shapedetection/barcode_detector.cc
@@ -41,7 +41,7 @@ namespace blink {
 // passing to the barcode detection service.
 BASE_FEATURE(kBarcodeDetectorDownscaleOversizedImages,
 #if BUILDFLAG(IS_ANDROID) || BUILDFLAG(IS_CHROMEOS) || BUILDFLAG(IS_LINUX) || \
-    BUILDFLAG(IS_WIN)
+    BUILDFLAG(IS_WIN) || BUILDFLAG(IS_BSD)
              base::FEATURE_ENABLED_BY_DEFAULT
 #else
              base::FEATURE_DISABLED_BY_DEFAULT
