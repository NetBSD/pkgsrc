$NetBSD: patch-gpu_command__buffer_service_raster__decoder.cc,v 1.1 2026/12/27 18:08:38 kikadf Exp $

* Part of patchset to build chromium on NetBSD
* Based on OpenBSD's chromium patches, and
  pkgsrc's qt5-qtwebengine patches

--- gpu/command_buffer/service/raster_decoder.cc.orig	2026-12-16 21:20:33.000000000 +0000
+++ gpu/command_buffer/service/raster_decoder.cc
@@ -120,7 +120,7 @@
 #include "ui/gfx/linux/drm_util_linux.h"  // nogncheck
 #endif                                    // BUILDFLAG(IS_CHROMEOS)
 
-#if BUILDFLAG(IS_LINUX)
+#if BUILDFLAG(IS_LINUX) || BUILDFLAG(IS_BSD)
 #include "third_party/libdrm/src/include/drm/drm_fourcc.h"
 #endif
 
@@ -1155,7 +1155,7 @@ Capabilities RasterDecoderImpl::GetCapab
       feature_info()->feature_flags().oes_compressed_etc1_rgb8_texture;
   caps.image_ar30 = feature_info()->feature_flags().chromium_image_ar30;
   caps.image_ab30 = feature_info()->feature_flags().chromium_image_ab30;
-#if BUILDFLAG(IS_LINUX)
+#if BUILDFLAG(IS_LINUX) || BUILDFLAG(IS_BSD)
   // XB30 video frames are CPU-written LINEAR dma-bufs sampled as
   // GL_TEXTURE_2D. Media falls back to YV12 if the driver can't do that.
   if (caps.image_ab30 &&
