$NetBSD: patch-services_device_wake__lock_power__save__blocker_power__save__blocker.h,v 1.1 2026/12/15 19:45:06 kikadf Exp $

* Part of patchset to build chromium on NetBSD
* Based on OpenBSD's chromium patches, and
  pkgsrc's qt5-qtwebengine patches

--- services/device/wake_lock/power_save_blocker/power_save_blocker.h.orig	2026-12-02 00:03:02.000000000 +0000
+++ services/device/wake_lock/power_save_blocker/power_save_blocker.h
@@ -20,7 +20,7 @@
 #include "ui/android/view_android.h"
 #endif  // BUILDFLAG(IS_ANDROID)
 
-#if BUILDFLAG(IS_LINUX) && BUILDFLAG(USE_DBUS)
+#if (BUILDFLAG(IS_LINUX) || BUILDFLAG(IS_BSD)) && BUILDFLAG(USE_DBUS)
 namespace dbus {
 class Bus;
 }
@@ -59,7 +59,7 @@ class PowerSaveBlocker {
   void InitWithoutContext();
 #endif
 
-#if BUILDFLAG(IS_LINUX) && BUILDFLAG(USE_DBUS)
+#if (BUILDFLAG(IS_LINUX) || BUILDFLAG(IS_BSD)) && BUILDFLAG(USE_DBUS)
   // Makes PowerSaveBlockers created afterwards use `bus` instead of the shared
   // session bus. Pass nullptr to restore the default.
   static void SetBusForTesting(scoped_refptr<dbus::Bus> bus);
