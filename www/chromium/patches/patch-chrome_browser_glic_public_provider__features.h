$NetBSD: patch-chrome_browser_glic_public_provider__features.h,v 1.1 2026/12/27 18:08:36 kikadf Exp $

* Part of patchset to build chromium on NetBSD
* Based on OpenBSD's chromium patches, and
  pkgsrc's qt5-qtwebengine patches

--- chrome/browser/glic/public/provider_features.h.orig	2026-12-16 21:20:33.000000000 +0000
+++ chrome/browser/glic/public/provider_features.h
@@ -66,7 +66,7 @@ PopulateSelectionInlineCueFeatureParams(
 // GlicFeature::kCaptureRegion.
 BASE_DECLARE_FEATURE(kGlicCaptureRegion);
 
-#if BUILDFLAG(IS_WIN) || BUILDFLAG(IS_MAC) || BUILDFLAG(IS_LINUX)
+#if BUILDFLAG(IS_WIN) || BUILDFLAG(IS_MAC) || BUILDFLAG(IS_LINUX) || BUILDFLAG(IS_BSD)
 // The Gemini step of the first run feature showcase. This feature is a no-op
 // unless the first run desktop revamp is enabled. See
 // GlicFeature::kFirstRunShowcase.
