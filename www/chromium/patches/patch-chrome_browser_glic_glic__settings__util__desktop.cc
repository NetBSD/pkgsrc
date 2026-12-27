$NetBSD: patch-chrome_browser_glic_glic__settings__util__desktop.cc,v 1.15 2026/12/27 18:08:36 kikadf Exp $

* Part of patchset to build chromium on NetBSD
* Based on OpenBSD's chromium patches, and
  pkgsrc's qt5-qtwebengine patches

--- chrome/browser/glic/glic_settings_util_desktop.cc.orig	2026-12-16 21:20:33.000000000 +0000
+++ chrome/browser/glic/glic_settings_util_desktop.cc
@@ -124,7 +124,7 @@ std::string_view GetPlatformHelpSuffix()
   return "_mac";
 #elif BUILDFLAG(IS_CHROMEOS)
   return "_chromeos";
-#elif BUILDFLAG(IS_LINUX)
+#elif BUILDFLAG(IS_LINUX) || BUILDFLAG(IS_BSD)
   return "_linux";
 #else
   return "";
