$NetBSD: patch-mypyc_options.py,v 1.1 2026/12/26 22:27:22 wiz Exp $

Adapt for pkgsrc naming.

--- mypyc/options.py.orig	2026-12-15 15:11:53.021916400 +0000
+++ mypyc/options.py
@@ -96,7 +96,7 @@ def replace_ext_suffix_version(suffix: str, version: t
 def replace_ext_suffix_version(suffix: str, version: tuple[int, int], free_threaded: bool) -> str:
     """Replace the Python version tag in an extension suffix such as ".cp313-win_amd64.pyd"."""
     tag = f"{version[0]}{version[1]}{'t' if free_threaded else ''}"
-    result, n = re.subn(r"(\.cpython-|\.cp)\d+t?(?=d?-)", rf"\g<1>{tag}", suffix, count=1)
+    result, n = re.subn(r"(\.cpython-|\.cp)\d+t?(?=(?:d)?[-.]|$)", rf"\g<1>{tag}", suffix, count=1)
     if n == 0:
         raise ValueError(
             f'Can\'t target Python {version[0]}.{version[1]}{"t" if free_threaded else ""}: '
