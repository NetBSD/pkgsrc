$NetBSD: patch-chrome_browser_ui_views_tabs_shared_new__tab__button.cc,v 1.10 2026/12/27 18:08:37 kikadf Exp $

* Part of patchset to build chromium on NetBSD
* Based on OpenBSD's chromium patches, and
  pkgsrc's qt5-qtwebengine patches

--- chrome/browser/ui/views/tabs/shared/new_tab_button.cc.orig	2026-12-16 21:20:33.000000000 +0000
+++ chrome/browser/ui/views/tabs/shared/new_tab_button.cc
@@ -47,7 +47,7 @@ NewTabButton::NewTabButton(BrowserWindow
 
   set_context_menu_controller(this);
 
-#if BUILDFLAG(IS_LINUX)
+#if BUILDFLAG(IS_LINUX) || BUILDFLAG(IS_BSD)
   // On Linux, middle-clicking the New Tab Button triggers
   // paste and navigate, either to URLs or to search queries.
   SetTriggerableEventFlags(GetTriggerableEventFlags() |
@@ -119,7 +119,7 @@ void NewTabButton::SetMiddleClickCallbac
 
 void NewTabButton::NotifyClick(const ui::Event& event) {
   base::RecordAction(base::UserMetricsAction("NewTab_Button"));
-#if BUILDFLAG(IS_LINUX)
+#if BUILDFLAG(IS_LINUX) || BUILDFLAG(IS_BSD)
   if (event.IsMouseEvent()) {
     const ui::MouseEvent& mouse = static_cast<const ui::MouseEvent&>(event);
     if (mouse.IsOnlyMiddleMouseButton()) {
