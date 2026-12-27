$NetBSD: patch-components_proxy__config_proxy__prefs__utils.cc,v 1.22 2026/12/27 18:08:37 kikadf Exp $

* Part of patchset to build chromium on NetBSD
* Based on OpenBSD's chromium patches, and
  pkgsrc's qt5-qtwebengine patches

--- components/proxy_config/proxy_prefs_utils.cc.orig	2026-12-16 21:20:33.000000000 +0000
+++ components/proxy_config/proxy_prefs_utils.cc
@@ -67,7 +67,7 @@ bool AreUserProxyOverrideRulesAllowed(co
                                       policy::PolicyService* policy_service) {
   CHECK(pref_service);
 #if BUILDFLAG(IS_LINUX) || BUILDFLAG(IS_MAC) || BUILDFLAG(IS_WIN) || \
-    BUILDFLAG(IS_ANDROID)
+    BUILDFLAG(IS_ANDROID) || BUILDFLAG(IS_BSD)
   if (pref_service->GetInteger(prefs::kEnableProxyOverrideRulesForAllUsers) ==
       1) {
     return true;
@@ -94,7 +94,7 @@ bool ProxyOverrideRulesAllowed(const Pre
                                policy::PolicyService* policy_service) {
   CHECK(pref_service);
 #if BUILDFLAG(IS_LINUX) || BUILDFLAG(IS_MAC) || BUILDFLAG(IS_WIN) || \
-    BUILDFLAG(IS_ANDROID)
+    BUILDFLAG(IS_ANDROID) || BUILDFLAG(IS_BSD)
   if (AreUserProxyOverrideRulesAllowed(pref_service, policy_service)) {
     return true;
   }
