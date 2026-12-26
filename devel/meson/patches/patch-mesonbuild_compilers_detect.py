$NetBSD: patch-mesonbuild_compilers_detect.py,v 1.10 2026/12/26 20:09:47 wiz Exp $

Specify c++ language when making CXX parse standard input.
Fixes problem where graphics/MesaLib fails to build due to:

> clang++ -std=c++14 -dM -E -
> error: invalid argument '-std=c++14' not allowed with 'C'

Also account for multiple versions of cython in pkgsrc.

--- mesonbuild/compilers/detect.py.orig	2026-12-22 16:11:50.000000000 +0000
+++ mesonbuild/compilers/detect.py
@@ -79,7 +79,7 @@ defaults['vala'] = ['valac']
 defaults['rust'] = ['rustc']
 defaults['swift'] = ['swiftc']
 defaults['vala'] = ['valac']
-defaults['cython'] = ['cython', 'cython3'] # Official name is cython, but Debian renamed it to cython3.
+defaults['cython'] = ['cython', 'cython-3.15', 'cython-3.14', 'cython-3.13', 'cython-3.12', 'cython-3.11', 'cython-3.10' ] # Handle pkgsrc multi-versions.
 defaults['static_linker'] = ['ar', 'gar']
 defaults['strip'] = ['strip']
 defaults['clang_cl_static_linker'] = ['llvm-lib']
@@ -1532,7 +1532,10 @@ def _get_gnu_compiler_defines(compiler: T.List[str], l
 
     # Arguments to output compiler pre-processor defines to stdout
     # gcc, g++, and gfortran all support these arguments
-    baseline_test_args = ['-E', '-dM', '-']
+    baseline_test_args = ['-E', '-dM']
+    if compiler[0].endswith('++'):
+        baseline_test_args += ['-x', 'c++']
+    baseline_test_args += ['-']
     try:
         # We assume that when _get_gnu_compiler_defines is called, it's
         # close enough to a GCCish compiler so we reuse the _LANG_MAP
@@ -1584,7 +1587,10 @@ def _get_clang_compiler_defines(compiler: T.List[str],
         return output
 
     # Arguments to output compiler pre-processor defines to stdout
-    baseline_test_args = ['-E', '-dM', '-']
+    baseline_test_args = ['-E', '-dM']
+    if compiler[0].endswith('++'):
+        baseline_test_args += ['-x', 'c++']
+    baseline_test_args += ['-']
     try:
         # We assume that when _get_clang_compiler_defines is called, it's
         # close enough to a Clangish compiler so we reuse the _LANG_MAP
