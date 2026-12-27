$NetBSD: patch-chrome_browser_ui_views_picture__in__picture_document__pip__host.cc,v 1.1 2026/12/27 18:08:37 kikadf Exp $

* Part of patchset to build chromium on NetBSD
* Based on OpenBSD's chromium patches, and
  pkgsrc's qt5-qtwebengine patches

--- chrome/browser/ui/views/picture_in_picture/document_pip_host.cc.orig	2026-12-16 21:20:33.000000000 +0000
+++ chrome/browser/ui/views/picture_in_picture/document_pip_host.cc
@@ -74,7 +74,7 @@
 #include "chrome/browser/ui/views/picture_in_picture/document_pip_native_widget_mac.h"
 #endif
 
-#if BUILDFLAG(IS_LINUX)
+#if BUILDFLAG(IS_LINUX) || BUILDFLAG(IS_BSD)
 #include "chrome/browser/ui/views/picture_in_picture/document_pip_native_widget_aura_linux.h"
 #endif
 
@@ -337,7 +337,7 @@ void DocumentPipHost::CreateAndShowPipWi
   // primary display's origin.
   params.bounds = initial_bounds;
 
-#if BUILDFLAG(IS_LINUX)
+#if BUILDFLAG(IS_LINUX) || BUILDFLAG(IS_BSD)
   widget_ = CreateDocumentPipWidgetLinux(this, params);
 #else
   widget_ = std::make_unique<views::Widget>();
