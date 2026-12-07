$NetBSD: patch-cmake_FindJpegTurbo.cmake,v 1.1 2026/12/07 08:42:35 wiz Exp $

Prefer the system libjpeg-turbo, both for the skia backend (when Skia
was built against the system copy) and otherwise.

--- cmake/FindJpegTurbo.cmake.orig
+++ cmake/FindJpegTurbo.cmake
@@ -11,7 +11,17 @@
 
   find_library(LIBJPEG_TURBO_LIBRARY NAMES libjpeg jpeg
     HINTS "${SKIA_LIBRARY_DIR}" NO_DEFAULT_PATH)
-  set(LIBJPEG_TURBO_INCLUDE_DIRS "${SKIA_DIR}/third_party/externals/libjpeg-turbo")
+  if(NOT LIBJPEG_TURBO_LIBRARY)
+    # Skia was built against the system libjpeg-turbo
+    find_library(SKIA_SYS_JPEG_LIBRARY NAMES jpeg)
+    find_path(SKIA_SYS_JPEG_INCLUDE_DIRS NAMES jpeglib.h)
+    if(SKIA_SYS_JPEG_LIBRARY AND SKIA_SYS_JPEG_INCLUDE_DIRS)
+      set(LIBJPEG_TURBO_LIBRARY ${SKIA_SYS_JPEG_LIBRARY})
+      set(LIBJPEG_TURBO_INCLUDE_DIRS ${SKIA_SYS_JPEG_INCLUDE_DIRS})
+    endif()
+  else()
+    set(LIBJPEG_TURBO_INCLUDE_DIRS "${SKIA_DIR}/third_party/externals/libjpeg-turbo")
+  endif()
 
   add_library(libjpeg-turbo STATIC IMPORTED)
   set_target_properties(libjpeg-turbo PROPERTIES
@@ -20,6 +30,16 @@
 
 else()
 
+  # Prefer the system libjpeg-turbo
+  find_library(LIBJPEG_TURBO_LIBRARY NAMES jpeg)
+  find_path(LIBJPEG_TURBO_INCLUDE_DIRS NAMES jpeglib.h)
+  if(LIBJPEG_TURBO_LIBRARY AND LIBJPEG_TURBO_INCLUDE_DIRS)
+    add_library(libjpeg-turbo STATIC IMPORTED)
+    set_target_properties(libjpeg-turbo PROPERTIES
+      IMPORTED_LOCATION ${LIBJPEG_TURBO_LIBRARY}
+      INTERFACE_INCLUDE_DIRECTORIES ${LIBJPEG_TURBO_INCLUDE_DIRS})
+  else()
+
   if(WIN32)
     set(LIBJPEG_TURBO_STATIC_SUFFIX "-static")
   else()
@@ -58,5 +78,7 @@
     IMPORTED_LOCATION ${LIBJPEG_TURBO_LIBRARY}
     INTERFACE_INCLUDE_DIRECTORIES ${LIBJPEG_TURBO_INCLUDE_DIRS})
   add_dependencies(libjpeg-turbo libjpeg-turbo-project)
+
+  endif()
 
 endif()
