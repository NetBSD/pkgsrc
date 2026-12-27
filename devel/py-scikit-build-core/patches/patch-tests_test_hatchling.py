$NetBSD: patch-tests_test_hatchling.py,v 1.1 2026/12/27 15:07:29 wiz Exp $

Adapt file names for pkgsrc.

--- tests/test_hatchling.py
+++ tests/test_hatchling.py	2026-12-27 12:01:35 +0000
@@ -124,6 +124,8 @@
     )
     isolated.module("build", "--no-isolation", f"--outdir={dist}", *build_args)
     ext_suffix = sysconfig.get_config_var("EXT_SUFFIX")
+    if ext_suffix in (".so", ".pyd") and (soabi := sysconfig.get_config_var("SOABI")):
+        ext_suffix = f".{soabi}{ext_suffix}"
 
     (wheel,) = dist.glob("*.whl")
     wheel = wheel.resolve()  # Windows mingw64 and UCRT now requires this
@@ -166,6 +168,8 @@
         directory=str(dist), versions=["editable"]
     )
     ext_suffix = sysconfig.get_config_var("EXT_SUFFIX")
+    if ext_suffix in (".so", ".pyd") and (soabi := sysconfig.get_config_var("SOABI")):
+        ext_suffix = f".{soabi}{ext_suffix}"
 
     wheel = Path(wheel_str).resolve()
     with zipfile.ZipFile(wheel) as f:
@@ -247,6 +251,8 @@
     )
 
     ext_suffix = sysconfig.get_config_var("EXT_SUFFIX")
+    if ext_suffix in (".so", ".pyd") and (soabi := sysconfig.get_config_var("SOABI")):
+        ext_suffix = f".{soabi}{ext_suffix}"
     ext_location = isolated.execute(
         "import hatchling_example._core; print(hatchling_example._core.__file__)"
     )
