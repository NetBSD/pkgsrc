$NetBSD: patch-chrome_browser_extensions_api_image__writer__private_removable__storage__provider.cc,v 1.36 2026/12/27 18:08:36 kikadf Exp $

* Part of patchset to build chromium on NetBSD
* Based on OpenBSD's chromium patches, and
  pkgsrc's qt5-qtwebengine patches

--- chrome/browser/extensions/api/image_writer_private/removable_storage_provider.cc.orig	2026-12-16 21:20:33.000000000 +0000
+++ chrome/browser/extensions/api/image_writer_private/removable_storage_provider.cc
@@ -11,6 +11,8 @@
 #include "build/build_config.h"
 #include "content/public/browser/browser_thread.h"
 
+#include "base/notimplemented.h"
+
 #if BUILDFLAG(IS_ANDROID)
 #include "chrome/browser/extensions/api/image_writer_private/removable_storage_provider_android.h"
 #endif
@@ -25,6 +27,7 @@ static base::LazyInstance<scoped_refptr<
 // https://code.google.com/p/chromium/issues/detail?id=284898
 
 void RemovableStorageProvider::GetAllDevices(DeviceListReadyCallback callback) {
+#if !BUILDFLAG(IS_BSD)
   CHECK_CURRENTLY_ON(content::BrowserThread::UI, base::NotFatalUntil::M161);
   if (g_test_device_list.Get().get() != nullptr) {
     base::SingleThreadTaskRunner::GetCurrentDefault()->PostTask(
@@ -43,6 +46,9 @@ void RemovableStorageProvider::GetAllDev
       base::BindOnce(&RemovableStorageProvider::PopulateDeviceList),
       std::move(callback));
 #endif
+#else
+  NOTIMPLEMENTED();
+#endif
 }
 
 // static
