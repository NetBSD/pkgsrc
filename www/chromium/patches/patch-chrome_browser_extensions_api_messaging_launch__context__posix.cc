$NetBSD: patch-chrome_browser_extensions_api_messaging_launch__context__posix.cc,v 1.35 2026/12/15 19:45:04 kikadf Exp $

* Part of patchset to build chromium on NetBSD
* Based on OpenBSD's chromium patches, and
  pkgsrc's qt5-qtwebengine patches

--- chrome/browser/extensions/api/messaging/launch_context_posix.cc.orig	2026-12-02 00:03:02.000000000 +0000
+++ chrome/browser/extensions/api/messaging/launch_context_posix.cc
@@ -85,7 +85,7 @@ std::optional<LaunchContext::ProcessStat
 
   options.current_directory = command_line.GetProgram().DirName();
 
-#if BUILDFLAG(IS_LINUX)
+#if BUILDFLAG(IS_LINUX) || BUILDFLAG(IS_BSD)
   // Don't use no_new_privs mode, e.g. in case the host needs to use sudo.
   options.allow_new_privs = true;
 #endif
