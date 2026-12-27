$NetBSD: patch-chrome_browser_ui_views_frame_browser__view.cc,v 1.36 2026/12/27 18:08:37 kikadf Exp $

* Part of patchset to build chromium on NetBSD
* Based on OpenBSD's chromium patches, and
  pkgsrc's qt5-qtwebengine patches

--- chrome/browser/ui/views/frame/browser_view.cc.orig	2026-12-16 21:20:33.000000000 +0000
+++ chrome/browser/ui/views/frame/browser_view.cc
@@ -1772,7 +1772,7 @@ void BrowserView::Activate() {
     }
   }
 
-#if BUILDFLAG(IS_LINUX)
+#if BUILDFLAG(IS_LINUX) || BUILDFLAG(IS_BSD)
   // Ozone platform windows ignore activation requests while unmapped, so
   // activating a window that was never shown would leave the previously active
   // window active. Show the window instead, which also activates it. This
@@ -2549,7 +2549,7 @@ void BrowserView::ToolbarSizeChanged(boo
 }
 
 void BrowserView::TabDraggingStatusChanged(bool is_dragging) {
-#if !BUILDFLAG(IS_LINUX)
+#if !BUILDFLAG(IS_LINUX) && !BUILDFLAG(IS_BSD)
   UpdateFastResizeForContentViews(is_dragging);
 
   if (!is_dragging) {
