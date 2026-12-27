$NetBSD: patch-chrome_browser_web__applications_jobs_finalize__install__or__update__job.cc,v 1.1 2026/12/27 18:08:37 kikadf Exp $

* Part of patchset to build chromium on NetBSD
* Based on OpenBSD's chromium patches, and
  pkgsrc's qt5-qtwebengine patches

--- chrome/browser/web_applications/jobs/finalize_install_or_update_job.cc.orig	2026-12-16 21:20:33.000000000 +0000
+++ chrome/browser/web_applications/jobs/finalize_install_or_update_job.cc
@@ -73,7 +73,7 @@
 #include "chromeos/ash/experiences/system_web_apps/types/system_web_app_data.h"
 #endif
 
-#if BUILDFLAG(IS_LINUX)
+#if BUILDFLAG(IS_LINUX) || BUILDFLAG(IS_BSD)
 #include "chrome/browser/web_applications/os_integration/web_app_shortcut_linux.h"
 #endif  // BUILDFLAG(IS_LINUX)
 
@@ -322,7 +322,7 @@ void FinalizeInstallOrUpdateJob::Start(I
   }
   callback_ = std::move(callback);
 
-#if BUILDFLAG(IS_LINUX)
+#if BUILDFLAG(IS_LINUX) || BUILDFLAG(IS_BSD)
   if (ShouldRunPortalPreflight(options_)) {
     gfx::ImageFamily image_family;
     const IconBitmaps& icons = web_app_info_.trusted_icon_bitmaps.any.empty()
@@ -345,7 +345,7 @@ void FinalizeInstallOrUpdateJob::Start(I
   ContinueStartAfterPreflight();
 }
 
-#if BUILDFLAG(IS_LINUX)
+#if BUILDFLAG(IS_LINUX) || BUILDFLAG(IS_BSD)
 // static
 bool FinalizeInstallOrUpdateJob::ShouldRunPortalPreflight(
     const FinalizeJobOptions& options) {
@@ -827,7 +827,7 @@ void FinalizeInstallOrUpdateJob::OnDatab
     synchronize_options->add_shortcut_to_desktop = options_.add_to_desktop;
     synchronize_options->add_to_quick_launch_bar =
         options_.add_to_quick_launch_bar;
-#if BUILDFLAG(IS_LINUX)
+#if BUILDFLAG(IS_LINUX) || BUILDFLAG(IS_BSD)
     synchronize_options->portal_token = portal_token_;
 #endif  // BUILDFLAG(IS_LINUX)
 
