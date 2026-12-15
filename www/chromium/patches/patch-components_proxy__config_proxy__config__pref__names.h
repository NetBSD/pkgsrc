$NetBSD: patch-components_proxy__config_proxy__config__pref__names.h,v 1.22 2026/12/15 19:45:05 kikadf Exp $

* Part of patchset to build chromium on NetBSD
* Based on OpenBSD's chromium patches, and
  pkgsrc's qt5-qtwebengine patches

--- components/proxy_config/proxy_config_pref_names.h.orig	2026-12-02 00:03:02.000000000 +0000
+++ components/proxy_config/proxy_config_pref_names.h
@@ -20,7 +20,7 @@ inline constexpr char kUseSharedProxies[
 inline constexpr char kProxyOverrideRules[] = "proxy_override_rules";
 
 #if BUILDFLAG(IS_LINUX) || BUILDFLAG(IS_MAC) || BUILDFLAG(IS_WIN) || \
-    BUILDFLAG(IS_ANDROID)
+    BUILDFLAG(IS_ANDROID) || BUILDFLAG(IS_BSD)
 // Preference to store the scope (user vs machine) corresponding to the value
 // set in `kProxyOverrideRules`. It is used to handle the policy differently
 // when its source is a cloud user depending on its affiliation status and the
@@ -31,7 +31,7 @@ inline constexpr char kProxyOverrideRule
         // BUILDFLAG(IS_ANDROID)
 
 #if BUILDFLAG(IS_LINUX) || BUILDFLAG(IS_MAC) || BUILDFLAG(IS_WIN) || \
-    BUILDFLAG(IS_ANDROID) || BUILDFLAG(IS_IOS)
+    BUILDFLAG(IS_ANDROID) || BUILDFLAG(IS_IOS) || BUILDFLAG(IS_BSD)
 // Preference to store the value of the "EnableProxyOverrideRulesForAllUsers"
 // policy.
 inline constexpr char kEnableProxyOverrideRulesForAllUsers[] =
