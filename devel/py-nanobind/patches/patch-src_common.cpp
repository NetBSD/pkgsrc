$NetBSD: patch-src_common.cpp,v 1.1 2026/12/06 18:50:51 nros Exp $

* include alloca.h for alloca on Illumos/Solaris

--- src/common.cpp.orig	2022-11-09 12:37:21.000000000 +0000
+++ src/common.cpp
@@ -11,6 +11,10 @@
 #include <memory>
 #include "nb_internals.h"
 
+#if __has_include(<alloca.h>)
+#  include <alloca.h>
+#endif
+
 #if defined(_MSC_VER)
 #  pragma warning(disable: 6255) // _alloca indicates failure by raising a stack overflow exception
 #endif
