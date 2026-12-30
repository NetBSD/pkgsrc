$NetBSD: patch-.._egui-f5025284445ea19c35f746d96fc0b75468b3f560_crates_egui-winit_src_lib.rs,v 1.1 2026/12/30 15:14:44 pin Exp $

Map the Super key. Unmapped, it falls back to the physical key, and NetBSD
X keycode for Left Super (115) is read as End by winit, which assumes evdev.

--- ../egui-f5025284445ea19c35f746d96fc0b75468b3f560/crates/egui-winit/src/lib.rs.orig
+++ ../egui-f5025284445ea19c35f746d96fc0b75468b3f560/crates/egui-winit/src/lib.rs
@@ -3997,6 +3997,8 @@
         NamedKey::ArrowRight => Key::ArrowRight,
         NamedKey::ArrowUp => Key::ArrowUp,
         NamedKey::End => Key::End,
+        // Without this, the physical key is used, which is wrong with non-evdev keycodes.
+        NamedKey::Super => Key::SuperLeft,
         NamedKey::Home => Key::Home,
         NamedKey::PageDown => Key::PageDown,
         NamedKey::PageUp => Key::PageUp,
