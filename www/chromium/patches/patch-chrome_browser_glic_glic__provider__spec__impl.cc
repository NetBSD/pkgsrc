$NetBSD: patch-chrome_browser_glic_glic__provider__spec__impl.cc,v 1.1 2026/12/27 18:08:36 kikadf Exp $

* Part of patchset to build chromium on NetBSD
* Based on OpenBSD's chromium patches, and
  pkgsrc's qt5-qtwebengine patches

--- chrome/browser/glic/glic_provider_spec_impl.cc.orig	2026-12-16 21:20:33.000000000 +0000
+++ chrome/browser/glic/glic_provider_spec_impl.cc
@@ -206,7 +206,7 @@ class GeminiGlicProviderSpec final : pub
       case GlicFeature::kCaptureRegion:
         return base::FeatureList::IsEnabled(features::kGlicCaptureRegion);
       case GlicFeature::kFirstRunShowcase:
-#if BUILDFLAG(IS_WIN) || BUILDFLAG(IS_MAC) || BUILDFLAG(IS_LINUX)
+#if BUILDFLAG(IS_WIN) || BUILDFLAG(IS_MAC) || BUILDFLAG(IS_LINUX) || BUILDFLAG(IS_BSD)
         return base::FeatureList::IsEnabled(
             features::kFirstRunFeatureShowcaseGeminiStep);
 #else
