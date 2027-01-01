$NetBSD: patch-src_plugins.h,v 1.2 2027/01/01 10:39:02 schwarz Exp $

using libtool 2.x
http://sources.gentoo.org/cgi-bin/viewvc.cgi/gentoo-x86/net-misc/siproxd/files/siproxd-libtool-2.4.patch?view=markup

--- src/plugins.h.orig	2020-09-06 14:13:48.000000000 +0200
+++ src/plugins.h	2026-12-31 18:21:42.000000000 +0100
@@ -35,6 +35,12 @@
 
 /* Plugins must return STS_SUCCESS / SUCCESS_FAILURE */
 
+#ifndef lt__PROGRAM__LTX_preloaded_symbols
+#define lt__PROGRAM__LTX_preloaded_symbols lt_libltdl_LTX_preloaded_symbols
+#endif
+#ifndef lt_libltdl_LTX_preloaded_symbols
+extern LT_DLSYM_CONST lt_dlsymlist lt__PROGRAM__LTX_preloaded_symbols[];
+#endif
 
 /*
  * Processing stages for Plugins
