$NetBSD: patch-chrome_browser_notifications_notification__platform__bridge__linux.cc,v 1.10 2026/12/15 19:45:04 kikadf Exp $

* Part of patchset to build chromium on NetBSD
* Based on OpenBSD's chromium patches, and
  pkgsrc's qt5-qtwebengine patches

--- chrome/browser/notifications/notification_platform_bridge_linux.cc.orig	2026-12-02 00:03:02.000000000 +0000
+++ chrome/browser/notifications/notification_platform_bridge_linux.cc
@@ -6,6 +6,9 @@
 
 #include <fcntl.h>
 #include <sys/mman.h>
+#if BUILDFLAG(IS_NETBSD)
+#include <sys/param.h>
+#endif
 
 #include <algorithm>
 #include <cstdint>
@@ -362,6 +365,10 @@ NotificationResources WriteNotificationR
   result.has_logo = WriteImageFile(logo, dir_path.Append("logo.png"));
   result.has_icon = WriteImageFile(icon, dir_path.Append("icon.png"));
   result.has_image = WriteImageFile(image, dir_path.Append("image.png"));
+  // XXX
+  // On NetBSD memfd_create(2) is available from 11.0
+#if !BUILDFLAG(IS_OPENBSD) && \
+    (!BUILDFLAG(IS_NETBSD) || __NetBSD_Version__ >= 1100000000)
   if (result.has_icon) {
     result.icon_bytes = icon;
     if (icon && icon->size() > 0) {
@@ -380,6 +387,7 @@ NotificationResources WriteNotificationR
       }
     }
   }
+#endif
 
   result.dir_path = dir_path;
   result.dir = base::SequenceBound<base::ScopedTempDir>(
