$NetBSD: patch-irr_src_CIrrDeviceSDL.cpp,v 1.1 2026/12/02 19:49:34 ktnb Exp $

Fix bug with absolute mode wsmouse(4) inputs

--- irr/src/CIrrDeviceSDL.cpp.orig	2026-12-02 19:04:10.647068962 +0000
+++ irr/src/CIrrDeviceSDL.cpp
@@ -813,8 +813,21 @@ bool CIrrDeviceSDL::run()
 			if (!SDL_GetRelativeMouseMode())
 #endif
 			{
-				MouseX = static_cast<s32>(SDL_event.motion.x * ScaleX);
-				MouseY = static_cast<s32>(SDL_event.motion.y * ScaleY);
+				s32 x = static_cast<s32>(SDL_event.motion.x * ScaleX);
+				s32 y = static_cast<s32>(SDL_event.motion.y * ScaleY);
+#ifdef __NetBSD__
+				if (WarpPending && static_cast<int>(SDL_event.motion.x) == WarpX &&
+				               static_cast<int>(SDL_event.motion.y) == WarpY) {
+				       WarpPending = false;
+				       MouseXRel = 0;
+				       MouseYRel = 0;
+				} else {
+				       MouseXRel = x - MouseX;
+				       MouseYRel = y - MouseY;
+				}
+#endif
+				MouseX = x;
+				MouseY = y;
 			} else {
 				MouseX += MouseXRel;
 				MouseY += MouseYRel;
