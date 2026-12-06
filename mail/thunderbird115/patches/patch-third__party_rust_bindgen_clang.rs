$NetBSD: patch-third__party_rust_bindgen_clang.rs,v 1.1 2026/12/06 14:59:04 wiz Exp $

With clang >= 22 libclang's clang_getSpellingLocation returns a null
file for declarations produced by macro expansion (the style struct
constructor/copy/destroy functions generated from the STYLE_STRUCT
macro in layout/style/GeckoBindings.h, and friends), so bindgen's
Cursor::is_builtin() classified them as builtins and filter_builtins()
silently dropped them. The generated style bindings were then missing
Gecko_Construct_Default_nsStyle* and similar items, breaking the
servo style crate. Use clang_getFileLocation instead, which resolves
macro-expanded declarations to the file of the macro invocation.

--- third_party/rust/bindgen/clang.rs.orig
+++ third_party/rust/bindgen/clang.rs
@@ -1515,7 +1515,7 @@
             let mut line = 0;
             let mut col = 0;
             let mut off = 0;
-            clang_getSpellingLocation(
+            clang_getFileLocation(
                 self.x, &mut file, &mut line, &mut col, &mut off,
             );
             (File { x: file }, line as usize, col as usize, off as usize)
