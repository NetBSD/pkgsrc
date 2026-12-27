$NetBSD: patch-gpu_command__buffer_service_gl__utils.h,v 1.1 2026/12/27 18:08:38 kikadf Exp $

* Part of patchset to build chromium on NetBSD
* Based on OpenBSD's chromium patches, and
  pkgsrc's qt5-qtwebengine patches

--- gpu/command_buffer/service/gl_utils.h.orig	2026-12-16 21:20:33.000000000 +0000
+++ gpu/command_buffer/service/gl_utils.h
@@ -97,7 +97,7 @@ void PopulateDRMCapabilities(Capabilitie
                              const FeatureInfo* feature_info);
 #endif
 
-#if BUILDFLAG(IS_LINUX)
+#if BUILDFLAG(IS_LINUX) || BUILDFLAG(IS_BSD)
 // Returns true if the driver reports that LINEAR dma-bufs of `drm_format` are
 // external-only, or if `drm_format` or LINEAR can't be imported at all.
 // Returns false if they can be sampled as GL_TEXTURE_2D, or if the driver
