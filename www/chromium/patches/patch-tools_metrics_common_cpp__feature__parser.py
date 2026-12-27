$NetBSD: patch-tools_metrics_common_cpp__feature__parser.py,v 1.1 2026/12/27 18:08:39 kikadf Exp $

* Part of patchset to build chromium on NetBSD
* Based on OpenBSD's chromium patches, and
  pkgsrc's qt5-qtwebengine patches

--- tools/metrics/common/cpp_feature_parser.py.orig	2026-12-16 21:20:33.000000000 +0000
+++ tools/metrics/common/cpp_feature_parser.py
@@ -61,6 +61,8 @@ PLATFORM_TO_CONDITION = {
   'windows': 'IS_WIN',
   'mac': 'IS_MAC',
   'linux': 'IS_LINUX',
+  'openbsd': 'IS_LINUX',
+  'freebsd': 'IS_LINUX',
   'chromeos': 'IS_CHROMEOS',
   'android': 'IS_ANDROID',
   'android_webview': 'IS_ANDROID',
