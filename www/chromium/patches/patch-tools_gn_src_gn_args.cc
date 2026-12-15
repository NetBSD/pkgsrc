$NetBSD: patch-tools_gn_src_gn_args.cc,v 1.22 2026/12/15 19:45:07 kikadf Exp $

* Part of patchset to build chromium on NetBSD
* Based on OpenBSD's chromium patches, and
  pkgsrc's qt5-qtwebengine patches

--- tools/gn/src/gn/args.cc.orig	2026-12-02 00:03:02.000000000 +0000
+++ tools/gn/src/gn/args.cc
@@ -389,7 +389,7 @@ const char* Args::GetHostCpu() {
     return kX86;
   if (os_arch == "x86_64")
     return kX64;
-  if (os_arch == "aarch64" || os_arch == "arm64")
+  if (os_arch == "aarch64" || os_arch == "arm64" || os_arch == "evbarm")
     return kArm64;
   if (os_arch.substr(0, 3) == "arm")
     return kArm;
