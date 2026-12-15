$NetBSD: patch-chrome_browser_ui_views_profiles_first__run__flow__controller.cc,v 1.19 2026/12/15 19:45:05 kikadf Exp $

* Part of patchset to build chromium on NetBSD
* Based on OpenBSD's chromium patches, and
  pkgsrc's qt5-qtwebengine patches

--- chrome/browser/ui/views/profiles/first_run_flow_controller.cc.orig	2026-12-02 00:03:02.000000000 +0000
+++ chrome/browser/ui/views/profiles/first_run_flow_controller.cc
@@ -88,7 +88,7 @@
 #include "chrome/installer/util/shell_util.h"
 #endif
 
-#if BUILDFLAG(IS_MAC) || BUILDFLAG(IS_LINUX)
+#if BUILDFLAG(IS_MAC) || BUILDFLAG(IS_LINUX) || BUILDFLAG(IS_BSD)
 #include "base/check_deref.h"
 #include "base/i18n/language_tag.h"
 #include "chrome/browser/browser_process.h"
@@ -1194,7 +1194,7 @@ bool FirstRunFlowController::AreEffectsE
 }
 
 void FirstRunFlowController::MaybeTriggerHatsSurvey() {
-#if BUILDFLAG(IS_MAC) || BUILDFLAG(IS_LINUX)
+#if BUILDFLAG(IS_MAC) || BUILDFLAG(IS_LINUX) || BUILDFLAG(IS_BSD)
   // No variations seed is available on Mac and Linux at the very first run of
   // Chrome. Check the locale manually to make sure the survey is enabled for
   // only eligible users. Do the locale check before the feature check to avoid
