$NetBSD: patch-components_sync_base_sync__util.cc,v 1.34 2026/12/06 14:42:55 kikadf Exp $

* Part of patchset to build chromium on NetBSD
* Based on OpenBSD's chromium patches, and
  pkgsrc's qt5-qtwebengine patches

--- components/sync/base/sync_util.cc.orig	2026-11-30 23:13:45.000000000 +0000
+++ components/sync/base/sync_util.cc
@@ -58,6 +58,8 @@ std::string GetSystemString() {
   system = "FREEBSD ";
 #elif BUILDFLAG(IS_OPENBSD)
   system = "OPENBSD ";
+#elif BUILDFLAG(IS_NETBSD)
+  system = "NETBSD ";
 #elif BUILDFLAG(IS_MAC)
   system = "MAC ";
 #endif
