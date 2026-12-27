$NetBSD: patch-tests_test_pyproject_pep660.py,v 1.1 2026/12/27 15:07:29 wiz Exp $

Adapt file names for pkgsrc.

--- tests/test_pyproject_pep660.py
+++ tests/test_pyproject_pep660.py	2026-12-27 12:01:35 +0000
@@ -93,6 +93,8 @@
     )
 
     ext_suffix = sysconfig.get_config_var("EXT_SUFFIX")
+    if ext_suffix in (".so", ".pyd") and (soabi := sysconfig.get_config_var("SOABI")):
+        ext_suffix = f".{soabi}{ext_suffix}"
 
     module_source = python_source if editable.mode == "inplace" else cmake_install
     module_file = module_source / f"_module{ext_suffix}"
