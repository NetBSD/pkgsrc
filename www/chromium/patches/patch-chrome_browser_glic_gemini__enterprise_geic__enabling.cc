$NetBSD: patch-chrome_browser_glic_gemini__enterprise_geic__enabling.cc,v 1.1 2026/12/27 18:08:36 kikadf Exp $

* Part of patchset to build chromium on NetBSD
* Based on OpenBSD's chromium patches, and
  pkgsrc's qt5-qtwebengine patches

--- chrome/browser/glic/gemini_enterprise/geic_enabling.cc.orig	2026-12-16 21:20:33.000000000 +0000
+++ chrome/browser/glic/gemini_enterprise/geic_enabling.cc
@@ -107,7 +107,7 @@ GURL CanonicalizeGuestUrl(const GURL& in
 const policy::PolicyMap::Entry* GetGeminiEnterpriseUrlPolicyEntry(
     Profile* profile) {
 #if BUILDFLAG(IS_WIN) || BUILDFLAG(IS_MAC) || BUILDFLAG(IS_LINUX) || \
-    BUILDFLAG(IS_CHROMEOS)
+    BUILDFLAG(IS_CHROMEOS) || BUILDFLAG(IS_BSD)
   if (!profile || !profile->GetProfilePolicyConnector() ||
       !profile->GetProfilePolicyConnector()->policy_service()) {
     return nullptr;
