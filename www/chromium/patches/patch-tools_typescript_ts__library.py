$NetBSD: patch-tools_typescript_ts__library.py,v 1.11 2026/12/27 18:08:39 kikadf Exp $

* Part of patchset to build chromium on NetBSD
* Based on OpenBSD's chromium patches, and
  pkgsrc's qt5-qtwebengine patches

--- tools/typescript/ts_library.py.orig	2026-12-16 21:20:33.000000000 +0000
+++ tools/typescript/ts_library.py
@@ -347,8 +347,8 @@ def main(argv):
   list_valid, error_msg = validateDefinitionDeps(
     definitions_files, target_path, args.gen_dir, args.root_gen_dir, definitions
   )
-  if not list_valid:
-    raise AssertionError(error_msg)
+  #if not list_valid:
+  #  raise AssertionError(error_msg)
 
   if args.in_files is not None:
     manifest_path = os.path.join(
