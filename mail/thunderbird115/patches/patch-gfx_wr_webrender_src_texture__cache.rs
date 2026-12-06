$NetBSD: patch-gfx_wr_webrender_src_texture__cache.rs,v 1.1 2026/12/06 13:15:38 wiz Exp $

--- gfx/wr/webrender/src/texture_cache.rs.orig
+++ gfx/wr/webrender/src/texture_cache.rs
@@ -274,7 +274,7 @@
 impl BudgetType {
     pub const COUNT: usize = 7;
 
-    pub const VALUES: [BudgetType; BudgetType::COUNT] = [
+    pub const VALUES: [BudgetType; 7] = [
         BudgetType::SharedColor8Linear,
         BudgetType::SharedColor8Nearest,
         BudgetType::SharedColor8Glyphs,
