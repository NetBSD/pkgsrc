$NetBSD: patch-chrome_browser_ui_omnibox_omnibox__everywhere_omnibox__everywhere__window__drag__controller.cc,v 1.1 2026/12/27 18:08:37 kikadf Exp $

* Part of patchset to build chromium on NetBSD
* Based on OpenBSD's chromium patches, and
  pkgsrc's qt5-qtwebengine patches

--- chrome/browser/ui/omnibox/omnibox_everywhere/omnibox_everywhere_window_drag_controller.cc.orig	2026-12-16 21:20:33.000000000 +0000
+++ chrome/browser/ui/omnibox/omnibox_everywhere/omnibox_everywhere_window_drag_controller.cc
@@ -24,7 +24,7 @@
 #include "chrome/browser/ui/omnibox/omnibox_everywhere/mac_window_util.h"
 #elif BUILDFLAG(IS_WIN)
 #include "ui/views/widget/desktop_aura/desktop_drag_drop_client_win.h"
-#elif BUILDFLAG(IS_LINUX)
+#elif BUILDFLAG(IS_LINUX) || BUILDFLAG(IS_BSD)
 #include "ui/views/widget/desktop_aura/desktop_drag_drop_client_ozone.h"
 #endif
 
@@ -35,7 +35,7 @@ namespace {
 base::ScopedClosureRunner SuppressDataDragsForWindowMove() {
 #if BUILDFLAG(IS_WIN)
   return views::DesktopDragDropClientWin::ScopedSuppressForWindowMove();
-#elif BUILDFLAG(IS_LINUX)
+#elif BUILDFLAG(IS_LINUX) || BUILDFLAG(IS_BSD)
   return views::DesktopDragDropClientOzone::ScopedSuppressForWindowMove();
 #else
   return base::ScopedClosureRunner();
