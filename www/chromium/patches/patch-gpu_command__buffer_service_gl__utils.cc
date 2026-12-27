$NetBSD: patch-gpu_command__buffer_service_gl__utils.cc,v 1.1 2026/12/27 18:08:38 kikadf Exp $

* Part of patchset to build chromium on NetBSD
* Based on OpenBSD's chromium patches, and
  pkgsrc's qt5-qtwebengine patches

--- gpu/command_buffer/service/gl_utils.cc.orig	2026-12-16 21:20:33.000000000 +0000
+++ gpu/command_buffer/service/gl_utils.cc
@@ -31,7 +31,7 @@
 #include "ui/ozone/public/surface_factory_ozone.h"
 #endif
 
-#if BUILDFLAG(IS_LINUX)
+#if BUILDFLAG(IS_LINUX) || BUILDFLAG(IS_BSD)
 #include "third_party/libdrm/src/include/drm/drm_fourcc.h"
 #include "ui/gl/gl_display.h"
 #include "ui/gl/gl_surface_egl.h"
@@ -389,7 +389,7 @@ void PopulateDRMCapabilities(Capabilitie
 }
 #endif
 
-#if BUILDFLAG(IS_LINUX)
+#if BUILDFLAG(IS_LINUX) || BUILDFLAG(IS_BSD)
 bool LinearDmaBufRequiresExternalSampler(uint32_t drm_format) {
   gl::GLDisplayEGL* display = gl::GLSurfaceEGL::GetGLDisplayEGL();
   if (!display || !display->IsInitialized() ||
