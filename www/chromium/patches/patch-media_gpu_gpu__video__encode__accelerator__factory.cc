$NetBSD: patch-media_gpu_gpu__video__encode__accelerator__factory.cc,v 1.35 2026/12/15 19:45:06 kikadf Exp $

* Part of patchset to build chromium on NetBSD
* Based on OpenBSD's chromium patches, and
  pkgsrc's qt5-qtwebengine patches

--- media/gpu/gpu_video_encode_accelerator_factory.cc.orig	2026-12-02 00:03:02.000000000 +0000
+++ media/gpu/gpu_video_encode_accelerator_factory.cc
@@ -78,7 +78,7 @@ std::unique_ptr<VideoEncodeAccelerator> 
     const gpu::GpuPreferences&,
     const gpu::GpuDriverBugWorkarounds&,
     const gpu::GPUInfo::GPUDevice&) {
-#if BUILDFLAG(IS_LINUX)
+#if BUILDFLAG(IS_LINUX) || BUILDFLAG(IS_BSD)
   if (!base::FeatureList::IsEnabled(kAcceleratedVideoEncodeLinux)) {
     return nullptr;
   }
