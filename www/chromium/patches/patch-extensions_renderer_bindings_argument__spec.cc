$NetBSD: patch-extensions_renderer_bindings_argument__spec.cc,v 1.34 2026/12/06 14:42:57 kikadf Exp $

* Part of patchset to build chromium on NetBSD
* Based on OpenBSD's chromium patches, and
  pkgsrc's qt5-qtwebengine patches

--- extensions/renderer/bindings/argument_spec.cc.orig	2026-11-30 23:13:45.000000000 +0000
+++ extensions/renderer/bindings/argument_spec.cc
@@ -20,6 +20,8 @@
 #include "gin/data_object_builder.h"
 #include "gin/dictionary.h"
 
+#include <cmath>
+
 namespace extensions {
 
 namespace {
