$NetBSD: patch-third__party_rust_bindgen_ir_comp.rs,v 1.1 2026/12/06 20:06:20 wiz Exp $

Fix bindings generation for records that are forward-declared before
their definition (typedef struct X X; ... struct X { ... };). With
clang >= 22 libclang returns the incomplete first declaration from
clang_getTypeDeclaration, so bindgen emitted those records as opaque
empty structs, breaking the NSS/NSPR/gecko Rust bindings against
current system NSS/NSPR. Follow the redeclaration chain to the
definition so fields are collected.

--- third_party/rust/bindgen/ir/comp.rs.orig
+++ third_party/rust/bindgen/ir/comp.rs
@@ -1253,6 +1253,17 @@
 
         let kind = kind?;
 
+        match cursor.kind() {
+            CXCursor_StructDecl | CXCursor_UnionDecl | CXCursor_ClassDecl
+                if !cursor.is_definition() =>
+            {
+                if let Some(definition) = cursor.definition() {
+                    cursor = definition;
+                }
+            }
+            _ => {}
+        }
+
         debug!("CompInfo::from_ty({:?}, {:?})", kind, cursor);
 
         let mut ci = CompInfo::new(kind);
