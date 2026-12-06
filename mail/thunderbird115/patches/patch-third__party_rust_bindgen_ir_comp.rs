$NetBSD: patch-third__party_rust_bindgen_ir_comp.rs,v 1.1 2026/12/06 13:15:38 wiz Exp $

Fix bindings generation for records that are forward-declared before
their definition (typedef struct X X; ... struct X { ... };). With
clang >= 22 libclang returns the incomplete first declaration from
clang_getTypeDeclaration, so bindgen emitted those records as opaque
empty structs, breaking the NSS/NSPR/gecko Rust bindings against
current system NSS/NSPR. Follow the redeclaration chain to the
definition so fields are collected. Same class of fix as upstream
bindgen picked up in later releases (used by www/firefox).

--- third_party/rust/bindgen/ir/comp.rs.orig
+++ third_party/rust/bindgen/ir/comp.rs
@@ -1267,6 +1267,22 @@
 
         let kind = kind?;
 
+        // clang >= 22 may return the first declaration of a record that was
+        // forward declared before its definition (for example the
+        // `typedef struct PRIOMethods PRIOMethods;` in NSPR prio.h, preceding
+        // the definition of `struct PRIOMethods`). Such a cursor carries no
+        // fields, so follow the redeclaration chain to the definition.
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
