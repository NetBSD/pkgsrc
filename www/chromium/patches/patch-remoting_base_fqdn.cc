$NetBSD: patch-remoting_base_fqdn.cc,v 1.1 2026/12/27 18:08:38 kikadf Exp $

* Part of patchset to build chromium on NetBSD
* Based on OpenBSD's chromium patches, and
  pkgsrc's qt5-qtwebengine patches

--- remoting/base/fqdn.cc.orig	2026-12-16 21:20:33.000000000 +0000
+++ remoting/base/fqdn.cc
@@ -16,7 +16,7 @@
 #include "net/base/network_interfaces.h"
 #endif
 
-#if BUILDFLAG(IS_LINUX) || BUILDFLAG(IS_CHROMEOS)
+#if BUILDFLAG(IS_LINUX) || BUILDFLAG(IS_CHROMEOS) || BUILDFLAG(IS_BSD)
 #include "base/strings/string_number_conversions.h"
 #include "crypto/obsolete/md5.h"
 #endif
@@ -42,7 +42,7 @@ std::string GetFqdn() {
 #endif
 }
 
-#if BUILDFLAG(IS_LINUX) || BUILDFLAG(IS_CHROMEOS)
+#if BUILDFLAG(IS_LINUX) || BUILDFLAG(IS_CHROMEOS) || BUILDFLAG(IS_BSD)
 std::string GetHostHash() {
   return "host#" +
          base::HexEncodeLower(crypto::obsolete::Md5::Hash(net::GetHostName()));
