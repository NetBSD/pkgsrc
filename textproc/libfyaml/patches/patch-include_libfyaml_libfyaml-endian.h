$NetBSD: patch-include_libfyaml_libfyaml-endian.h,v 1.1 2026/12/21 22:33:03 wiedi Exp $

illumos also has endian.h

--- include/libfyaml/libfyaml-endian.h.orig	2026-03-15 13:48:50.000000000 +0000
+++ include/libfyaml/libfyaml-endian.h
@@ -42,7 +42,7 @@
 extern "C" {
 #endif
 
-#if defined(__linux__) || defined(__CYGWIN__) || defined(__OpenBSD__) || defined(__GNU__) || defined(__EMSCRIPTEN__)
+#if defined(__linux__) || defined(__CYGWIN__) || defined(__OpenBSD__) || defined(__GNU__) || defined(__EMSCRIPTEN__) || defined(__illumos__)
 # include <endian.h>
 #elif defined(__APPLE__)
 # include <libkern/OSByteOrder.h>
