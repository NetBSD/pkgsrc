$NetBSD: patch-src_lib.rs,v 1.1 2026/12/31 12:24:27 wiz Exp $

error: queries overflow the depth limit!
  |
  = help: consider increasing the recursion limit by adding a `#![recursion_limit = "256"]` attribute to your crate (`gitte`)
  = note: query depth increased by 130 when computing layout of `{async block@src/askpass/server.rs:220:22: 220:32}`

https://codeberg.org/ckruse/Gitte/issues/363

--- src/lib.rs.orig	2026-12-31 12:15:44.725662231 +0000
+++ src/lib.rs
@@ -18,6 +18,8 @@
  * SPDX-License-Identifier: AGPL-3.0-or-later
  */
 
+#![recursion_limit = "256"]
+
 use std::path::PathBuf;
 use std::sync::Mutex;
 
