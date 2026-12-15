$NetBSD: patch-cmake__modules_Findlibsquish.cmake,v 1.2 2026/12/15 11:02:59 wiz Exp $

Use correct include path for newer libsquish.

libsquish 1.15.2 installs its headers below include/libsquish/squish and
uses include/libsquish/squish as the include directory, so that
#include <squish/squish.h> works. Teach the find module about that layout
as well.

--- cmake_modules/Findlibsquish.cmake.orig	2026-05-07 05:20:01.995388890 +0000
+++ cmake_modules/Findlibsquish.cmake
@@ -10,7 +10,8 @@
 find_path(
     LIBSQUISH_INCLUDE_DIR
-    squish.h
+    squish/squish.h
     PATH_SUFFIXES squish
     PATHS
         /usr/include
         /usr/local/include
+        /usr/local/include/libsquish
