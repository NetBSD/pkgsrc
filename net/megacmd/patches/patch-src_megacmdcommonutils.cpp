$NetBSD: patch-src_megacmdcommonutils.cpp,v 1.4 2026/12/12 10:04:05 kikadf Exp $

* BSDs use the functions of linux

--- src/megacmdcommonutils.cpp.orig	2026-03-21 08:58:56.000000000 +0000
+++ src/megacmdcommonutils.cpp
@@ -1089,7 +1089,8 @@ bool isValidEmail(const string &email)
     return true;
 }
 
-#ifdef __linux__
+#if defined(__linux__) || defined(__FreeBSD__) || defined(__OpenBSD__) || \
+    defined(__NetBSD__) || defined(__DragonFly__)
 std::string getCurrentExecPath()
 {
     std::string path = ".";
