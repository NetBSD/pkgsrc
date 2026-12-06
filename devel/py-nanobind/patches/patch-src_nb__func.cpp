$NetBSD: patch-src_nb__func.cpp,v 1.1 2026/12/06 18:50:51 nros Exp $

* include alloca.h for alloca on Illumos/Solaris

--- src/nb_func.cpp.orig	2022-11-09 12:37:21.000000000 +0000
+++ src/nb_func.cpp
@@ -23,6 +23,10 @@
 #  pragma warning(disable: 6255) // _alloca indicates failure by raising a stack overflow exception
 #endif
 
+#if __has_include(<alloca.h>)
+#  include <alloca.h>
+#endif
+
 NAMESPACE_BEGIN(NB_NAMESPACE)
 NAMESPACE_BEGIN(detail)
 
