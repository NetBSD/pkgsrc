$NetBSD: patch-components_proxy__config_pref__proxy__config__tracker__impl.h,v 1.1 2026/12/27 18:08:37 kikadf Exp $

* Part of patchset to build chromium on NetBSD
* Based on OpenBSD's chromium patches, and
  pkgsrc's qt5-qtwebengine patches

--- components/proxy_config/pref_proxy_config_tracker_impl.h.orig	2026-12-16 21:20:33.000000000 +0000
+++ components/proxy_config/pref_proxy_config_tracker_impl.h
@@ -27,7 +27,7 @@
 #endif  // BUILDFLAG(ENTERPRISE_PROXY)
 
 #if BUILDFLAG(IS_LINUX) || BUILDFLAG(IS_MAC) || BUILDFLAG(IS_WIN) || \
-    BUILDFLAG(IS_ANDROID)
+    BUILDFLAG(IS_ANDROID) || BUILDFLAG(IS_BSD)
 #include "base/scoped_observation.h"
 #include "components/policy/core/common/policy_service.h"
 #endif  // BUILDFLAG(IS_LINUX) || BUILDFLAG(IS_MAC) || BUILDFLAG(IS_WIN) ||
@@ -120,7 +120,7 @@ class PROXY_CONFIG_EXPORT PrefProxyConfi
       public enterprise_net::EnterpriseProxyService::Observer
 #endif  // BUILDFLAG(ENTERPRISE_PROXY)
 #if BUILDFLAG(IS_LINUX) || BUILDFLAG(IS_MAC) || BUILDFLAG(IS_WIN) || \
-    BUILDFLAG(IS_ANDROID)
+    BUILDFLAG(IS_ANDROID) || BUILDFLAG(IS_BSD)
     ,
       public policy::PolicyService::ProviderUpdateObserver
 #endif  // BUILDFLAG(IS_LINUX) || BUILDFLAG(IS_MAC) || BUILDFLAG(IS_WIN) ||
@@ -207,7 +207,7 @@ class PROXY_CONFIG_EXPORT PrefProxyConfi
 #endif  // BUILDFLAG(ENTERPRISE_PROXY)
 
 #if BUILDFLAG(IS_LINUX) || BUILDFLAG(IS_MAC) || BUILDFLAG(IS_WIN) || \
-    BUILDFLAG(IS_ANDROID)
+    BUILDFLAG(IS_ANDROID) || BUILDFLAG(IS_BSD)
   // policy::PolicyService::ProviderUpdateObserver implementation:
   void OnProviderUpdatePropagated(
       policy::ConfigurationPolicyProvider* provider) override;
@@ -259,7 +259,7 @@ class PROXY_CONFIG_EXPORT PrefProxyConfi
   base::ThreadChecker thread_checker_;
 
 #if BUILDFLAG(IS_LINUX) || BUILDFLAG(IS_MAC) || BUILDFLAG(IS_WIN) || \
-    BUILDFLAG(IS_ANDROID)
+    BUILDFLAG(IS_ANDROID) || BUILDFLAG(IS_BSD)
   base::ScopedObservation<policy::PolicyService,
                           policy::PolicyService::ProviderUpdateObserver>
       policy_service_observation_{this};
