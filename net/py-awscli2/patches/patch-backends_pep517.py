$NetBSD: patch-backends_pep517.py,v 1.1 2026/12/02 12:15:09 adam Exp $

Don't build auto-complete index, as it requires network access.

--- backends/pep517.py.orig	2026-12-01 16:03:38.000000000 +0000
+++ backends/pep517.py
@@ -188,7 +188,6 @@ def _rewrite_shebang(path):
 
 def _inject_wheel_extras(whl_path):
     with _extracted_wheel_dir(whl_path) as extracted_wheel_dir:
-        _build_and_inject_ac_index(BUILD_DIR, extracted_wheel_dir)
         _inject_scripts(extracted_wheel_dir)
 
 
