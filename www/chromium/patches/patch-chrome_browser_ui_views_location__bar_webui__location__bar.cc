$NetBSD: patch-chrome_browser_ui_views_location__bar_webui__location__bar.cc,v 1.1 2026/12/15 19:45:05 kikadf Exp $

* Part of patchset to build chromium on NetBSD
* Based on OpenBSD's chromium patches, and
  pkgsrc's qt5-qtwebengine patches

--- chrome/browser/ui/views/location_bar/webui_location_bar.cc.orig	2026-12-02 00:03:02.000000000 +0000
+++ chrome/browser/ui/views/location_bar/webui_location_bar.cc
@@ -639,7 +639,7 @@ gfx::Size WebUILocationBar::PreferredSiz
   constexpr int kPreferredWidth = 258;
 #elif BUILDFLAG(IS_MAC)
   constexpr int kPreferredWidth = 292;
-#elif BUILDFLAG(IS_LINUX)
+#elif BUILDFLAG(IS_LINUX) || BUILDFLAG(IS_BSD)
   constexpr int kPreferredWidth = 358;
 #elif BUILDFLAG(IS_CHROMEOS)
   constexpr int kPreferredWidth = 284;
