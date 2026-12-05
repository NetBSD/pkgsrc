$NetBSD: patch-src_egl_drivers_dri2_platform__x11.c,v 1.1 2026/12/05 16:04:52 wiz Exp $

swrastPutImage2() clamps the X PutImage upload to
dri2_surf->base.Height, which is only set at eglCreateWindowSurface()
time and refreshed by eglQuerySurface(EGL_WIDTH/EGL_HEIGHT).  Clients
that never call eglQuerySurface() at runtime (e.g. wezterm) keep the
stale size forever.  After a window resize the gallium side re-queries
the live drawable size and reallocates the back/front buffers, so GL
renders the full new size, but the upload to X was truncated to the
stale height and the region beyond the old dimensions stayed black.

https://gitlab.freedesktop.org/mesa/mesa/-/work_items/17137

--- src/egl/drivers/dri2/platform_x11.c.orig	2026-11-18 15:56:09.000000000 +0000
+++ src/egl/drivers/dri2/platform_x11.c
@@ -59,6 +59,7 @@
 #include "platform_x11.h"
 #include "drm-uapi/drm_fourcc.h"
 #include "dri_util.h"
+#include "dri_drawable.h"
 
 static void
 swrastCreateDrawable(struct dri2_egl_display *dri2_dpy,
@@ -160,6 +161,7 @@ swrastPutImage2(struct dri_drawable *draw, int op, int
    size_t hdr_len = sizeof(xcb_put_image_request_t);
    size_t size = (hdr_len + stride_b * h) >> 2;
    uint64_t max_req_len = xcb_get_maximum_request_length(dri2_dpy->conn);
+   int drawable_h = (draw && draw->h > 0) ? draw->h : dri2_surf->base.Height;
 
    xcb_gcontext_t gc;
    xcb_void_cookie_t cookie;
@@ -174,9 +176,9 @@ swrastPutImage2(struct dri_drawable *draw, int op, int
       return;
    }
 
    /* clamp to drawable size */
-   if (y + h > dri2_surf->base.Height)
-      h = dri2_surf->base.Height - y;
+   if (y + h > drawable_h)
+      h = drawable_h - y;
 
    /* If stride of pixels to copy is different from the surface stride
     * then we need to copy lines one by one.
