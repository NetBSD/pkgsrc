$NetBSD: patch-src_libutil_strutil.cpp,v 1.4 2026/12/07 21:04:42 nros Exp $

* Support Solaris/Illumos
  Sent and applied upstream:
  https://github.com/AcademySoftwareFoundation/OpenImageIO/pull/5726

--- src/libutil/strutil.cpp.orig	2026-08-31 02:40:40.000000000 +0000
+++ src/libutil/strutil.cpp
@@ -76,7 +76,7 @@ static std::mutex output_mutex;
 // On systems that support it, get a location independent locale.
 #if defined(__linux__) || defined(__APPLE__) || defined(__FreeBSD__) \
     || defined(__FreeBSD_kernel__) || defined(__OpenBSD__)           \
-    || defined(__GLIBC__) || defined(__NetBSD__)
+    || defined(__GLIBC__) || defined(__NetBSD__) || defined(__sun__)
 static locale_t c_loc = newlocale(LC_ALL_MASK, "C", nullptr);
 #elif defined(_WIN32)
 static _locale_t c_loc = _create_locale(LC_ALL, "C");
@@ -524,7 +524,7 @@ strcasecmp(const char* a, const char* b)
 {
 #if defined(__linux__) || defined(__APPLE__) || defined(__FreeBSD__) \
     || defined(__FreeBSD_kernel__) || defined(__OpenBSD__)           \
-    || defined(__GLIBC__)
+    || defined(__GLIBC__) || defined(__sun__)
     return strcasecmp_l(a, b, c_loc);
 #elif defined(_WIN32)
     return _stricmp_l(a, b, c_loc);
@@ -549,7 +549,7 @@ strncasecmp(const char* a, const char* b
 {
 #if defined(__linux__) || defined(__APPLE__) || defined(__FreeBSD__) \
     || defined(__FreeBSD_kernel__) || defined(__OpenBSD__)           \
-    || defined(__GLIBC__)
+    || defined(__GLIBC__) || defined(__sun__)
     return strncasecmp_l(a, b, size, c_loc);
 #elif defined(_WIN32)
     return _strnicmp_l(a, b, size, c_loc);
