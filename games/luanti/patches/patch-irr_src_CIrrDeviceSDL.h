$NetBSD: patch-irr_src_CIrrDeviceSDL.h,v 1.1 2026/12/02 19:49:34 ktnb Exp $

Fix bug with absolute mode wsmouse(4) inputs

--- irr/src/CIrrDeviceSDL.h.orig	2026-12-02 19:02:23.732746274 +0000
+++ irr/src/CIrrDeviceSDL.h
@@ -189,6 +189,13 @@ class CIrrDeviceSDL : public CIrrDeviceStub (public)
 				Device->MouseX = x;
 				Device->MouseY = y;
 			}
+#ifdef __NetBSD__
+			else {
+			     Device->WarpPending = true;
+			     Device->WarpX = static_cast<int>(x / Device->ScaleX);
+			     Device->WarpY = static_cast<int>(y / Device->ScaleY);
+			}
+#endif
 		}
 
 		//! Returns the current position of the mouse cursor.
@@ -315,6 +322,10 @@ class CIrrDeviceSDL : public CIrrDeviceStub (public)
 	s32 MouseX, MouseY;
 	// these two only continue to exist for some Emscripten stuff idk about
 	s32 MouseXRel, MouseYRel;
+#ifdef __NetBSD__
+	bool WarpPending = false;
+	int WarpX = 0, WarpY = 0;
+#endif
 	u32 MouseButtonStates;
 
 	u32 Width, Height;
