$NetBSD: patch-v8_src_base_strings.h,v 1.34 2026/12/06 14:43:06 kikadf Exp $

* Part of patchset to build chromium on NetBSD
* Based on OpenBSD's chromium patches, and
  pkgsrc's qt5-qtwebengine patches

--- v8/src/base/strings.h.orig	2026-11-30 23:13:45.000000000 +0000
+++ v8/src/base/strings.h
@@ -10,6 +10,8 @@
 #include "src/base/base-export.h"
 #include "src/base/macros.h"
 
+#include <cstdarg>
+
 namespace v8 {
 namespace base {
 
