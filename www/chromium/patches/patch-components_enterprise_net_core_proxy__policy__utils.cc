$NetBSD: patch-components_enterprise_net_core_proxy__policy__utils.cc,v 1.4 2026/12/27 18:08:37 kikadf Exp $

* Part of patchset to build chromium on NetBSD
* Based on OpenBSD's chromium patches, and
  pkgsrc's qt5-qtwebengine patches

--- components/enterprise/net/core/proxy_policy_utils.cc.orig	2026-12-16 21:20:33.000000000 +0000
+++ components/enterprise/net/core/proxy_policy_utils.cc
@@ -21,7 +21,7 @@
 namespace enterprise_net {
 
 #if BUILDFLAG(IS_LINUX) || BUILDFLAG(IS_MAC) || BUILDFLAG(IS_WIN) || \
-    BUILDFLAG(IS_ANDROID) || BUILDFLAG(IS_IOS)
+    BUILDFLAG(IS_ANDROID) || BUILDFLAG(IS_IOS) || BUILDFLAG(IS_BSD)
 namespace {
 
 bool IsAffiliationEnforcedOnPlatformManagedDevices() {
