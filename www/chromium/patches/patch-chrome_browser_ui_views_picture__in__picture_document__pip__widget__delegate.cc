$NetBSD: patch-chrome_browser_ui_views_picture__in__picture_document__pip__widget__delegate.cc,v 1.1 2026/12/27 18:08:37 kikadf Exp $

* Part of patchset to build chromium on NetBSD
* Based on OpenBSD's chromium patches, and
  pkgsrc's qt5-qtwebengine patches

--- chrome/browser/ui/views/picture_in_picture/document_pip_widget_delegate.cc.orig	2026-12-16 21:20:33.000000000 +0000
+++ chrome/browser/ui/views/picture_in_picture/document_pip_widget_delegate.cc
@@ -15,7 +15,7 @@
 #include "content/public/browser/web_contents.h"
 #include "ui/views/view_utils.h"
 
-#if BUILDFLAG(IS_LINUX)
+#if BUILDFLAG(IS_LINUX) || BUILDFLAG(IS_BSD)
 #include "chrome/browser/ui/views/picture_in_picture/document_pip_frame_view_linux.h"
 #include "ui/aura/window_tree_host_platform.h"
 #include "ui/platform_window/platform_window.h"  // nogncheck
@@ -56,7 +56,7 @@ std::u16string DocumentPipWidgetDelegate
 
 std::unique_ptr<views::FrameView> DocumentPipWidgetDelegate::CreateFrameView(
     views::Widget* widget) {
-#if BUILDFLAG(IS_LINUX)
+#if BUILDFLAG(IS_LINUX) || BUILDFLAG(IS_BSD)
   auto* platform_window =
       aura::WindowTreeHostPlatform::GetHostForWindow(widget->GetNativeWindow())
           ->platform_window();
