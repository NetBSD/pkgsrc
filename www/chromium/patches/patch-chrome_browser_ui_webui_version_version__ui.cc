$NetBSD: patch-chrome_browser_ui_webui_version_version__ui.cc,v 1.12 2026/12/15 19:45:05 kikadf Exp $

* Part of patchset to build chromium on NetBSD
* Based on OpenBSD's chromium patches, and
  pkgsrc's qt5-qtwebengine patches

--- chrome/browser/ui/webui/version/version_ui.cc.orig	2026-12-02 00:03:02.000000000 +0000
+++ chrome/browser/ui/webui/version/version_ui.cc
@@ -209,7 +209,7 @@ int VersionUI::VersionProcessorVariation
   return IDS_VERSION_UI_64BIT;
 #endif  // defined(ARCH_CPU_X86)
 #endif  // defined(ARCH_CPU_ARM64)
-#elif BUILDFLAG(IS_LINUX)
+#elif BUILDFLAG(IS_LINUX) || BUILDFLAG(IS_BSD)
 #if defined(ARCH_CPU_X86_64)
   return IDS_VERSION_UI_64BIT_INTEL;
 #elif defined(ARCH_CPU_ARM64)
