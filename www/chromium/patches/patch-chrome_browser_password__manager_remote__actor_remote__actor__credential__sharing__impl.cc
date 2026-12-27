$NetBSD: patch-chrome_browser_password__manager_remote__actor_remote__actor__credential__sharing__impl.cc,v 1.1 2026/12/27 18:08:36 kikadf Exp $

* Part of patchset to build chromium on NetBSD
* Based on OpenBSD's chromium patches, and
  pkgsrc's qt5-qtwebengine patches

--- chrome/browser/password_manager/remote_actor/remote_actor_credential_sharing_impl.cc.orig	2026-12-16 21:20:33.000000000 +0000
+++ chrome/browser/password_manager/remote_actor/remote_actor_credential_sharing_impl.cc
@@ -57,7 +57,7 @@
 #include "url/origin.h"
 
 #if BUILDFLAG(IS_MAC) || BUILDFLAG(IS_WIN) || BUILDFLAG(IS_LINUX) || \
-    BUILDFLAG(IS_CHROMEOS)
+    BUILDFLAG(IS_CHROMEOS) || BUILDFLAG(IS_BSD)
 #include "components/password_manager/core/browser/password_manager_blocklist_policy.h"
 #include "components/policy/core/browser/url_list/url_blocklist_manager.h"
 #endif
@@ -138,7 +138,7 @@ chrome::mojom::SaveAgentPasswordResult T
 bool IsUrlDisallowedByPasswordManagerBlocklist(Profile* profile,
                                                const GURL& url) {
 #if BUILDFLAG(IS_MAC) || BUILDFLAG(IS_WIN) || BUILDFLAG(IS_LINUX) || \
-    BUILDFLAG(IS_CHROMEOS)
+    BUILDFLAG(IS_CHROMEOS) || BUILDFLAG(IS_BSD)
   CHECK(profile);
   PrefService* prefs = profile->GetPrefs();
   CHECK(prefs);
