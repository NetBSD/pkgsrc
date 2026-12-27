$NetBSD: patch-components_signin_internal_identity__manager_account__capabilities__list.h,v 1.18 2026/12/27 18:08:37 kikadf Exp $

* Part of patchset to build chromium on NetBSD
* Based on OpenBSD's chromium patches, and
  pkgsrc's qt5-qtwebengine patches

--- components/signin/internal/identity_manager/account_capabilities_list.h.orig	2026-12-16 21:20:33.000000000 +0000
+++ components/signin/internal/identity_manager/account_capabilities_list.h
@@ -78,7 +78,7 @@ ACCOUNT_CAPABILITY(kCanSignInToChromeCap
 #endif
 
 #if BUILDFLAG(IS_WIN) || BUILDFLAG(IS_MAC) || BUILDFLAG(IS_LINUX) || \
-    BUILDFLAG(IS_IOS)
+    BUILDFLAG(IS_IOS) || BUILDFLAG(IS_BSD)
 ACCOUNT_CAPABILITY(kCanSubmitFeedbackInChromeCapabilityName,
                    CAN_SUBMIT_FEEDBACK_IN_CHROME_CAPABILITY_NAME,
                    "accountcapabilities/gizdqmrnmnqxa")
