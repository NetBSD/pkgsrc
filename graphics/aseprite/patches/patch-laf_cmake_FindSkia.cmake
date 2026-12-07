$NetBSD: patch-laf_cmake_FindSkia.cmake,v 1.1 2026/12/07 08:42:35 wiz Exp $

Adjustments for building against a Skia that uses system libraries:

1. Prefer the freetype library bundled with the Skia build.
2. Link the system expat/webp/jpeg/icuuc libraries that libskia.a needs.
3. Only copy icudtl.dat when the bundled ICU is used; the system ICU
   is loaded at runtime and needs no data file.

--- laf/cmake/FindSkia.cmake.orig
+++ laf/cmake/FindSkia.cmake
@@ -173,7 +173,13 @@
 endif()
 
 set(FREETYPE_FOUND ON)
-find_library(FREETYPE_LIBRARY freetype2 PATH "${SKIA_LIBRARY_DIR}" NO_DEFAULT_PATH)
+# Prefer the freetype library that Skia was built with, if available
+find_library(SKIA_FREETYPE_LIBRARY freetype2 PATH "${SKIA_LIBRARY_DIR}" NO_DEFAULT_PATH)
+if(SKIA_FREETYPE_LIBRARY)
+  set(FREETYPE_LIBRARY ${SKIA_FREETYPE_LIBRARY})
+else()
+  find_library(FREETYPE_LIBRARY freetype2 PATH "${SKIA_LIBRARY_DIR}" NO_DEFAULT_PATH)
+endif()
 set(FREETYPE_LIBRARIES ${FREETYPE_LIBRARY})
 set(FREETYPE_INCLUDE_DIRS "${SKIA_DIR}/third_party/externals/freetype/include")
 
@@ -236,6 +242,17 @@
   target_link_libraries(skia INTERFACE
     ${FONTCONFIG_LIBRARY})
 
+  # Skia is built against these system libraries
+  find_library(EXPAT_LIBRARY expat)
+  find_library(WEBP_LIBRARY webp)
+  find_library(WEBP_DEMUX_LIBRARY webpdemux)
+  find_library(WEBP_MUX_LIBRARY webpmux)
+  find_library(JPEG_LIBRARY jpeg)
+  find_library(ICUUC_LIBRARY icuuc)
+  target_link_libraries(skia INTERFACE
+    ${EXPAT_LIBRARY} ${WEBP_LIBRARY} ${WEBP_DEMUX_LIBRARY}
+    ${WEBP_MUX_LIBRARY} ${JPEG_LIBRARY} ${ICUUC_LIBRARY})
+
   # Options to ignore order of libraries in linking process
   target_link_options(skia BEFORE INTERFACE -Wl,--start-group)
   target_link_libraries(skia INTERFACE -Wl,--end-group)
@@ -260,11 +277,13 @@
 
 set(SKIA_ICUDATA_FILE ${SKIA_DIR}/third_party/externals/icu/flutter/icudtl.dat)
 set(SKIA_ICUDATA_FILE_OUTPUT ${SKIA_ICUDATA_OUTPUT_DIR}/icudtl.dat)
-add_custom_command(
-  OUTPUT ${SKIA_ICUDATA_FILE_OUTPUT}
-  COMMAND ${CMAKE_COMMAND} -E copy_if_different ${SKIA_ICUDATA_FILE} ${SKIA_ICUDATA_FILE_OUTPUT}
-  MAIN_DEPENDENCY ${SKIA_ICUDATA_FILE}
-  DEPENDS ${GEN_DEP})
-add_custom_target(skia_copy_icudata
-  DEPENDS ${SKIA_ICUDATA_FILE_OUTPUT})
-add_dependencies(skunicode skia_copy_icudata)
+if(EXISTS ${SKIA_ICUDATA_FILE})
+  add_custom_command(
+    OUTPUT ${SKIA_ICUDATA_FILE_OUTPUT}
+    COMMAND ${CMAKE_COMMAND} -E copy_if_different ${SKIA_ICUDATA_FILE} ${SKIA_ICUDATA_FILE_OUTPUT}
+    MAIN_DEPENDENCY ${SKIA_ICUDATA_FILE}
+    DEPENDS ${GEN_DEP})
+  add_custom_target(skia_copy_icudata
+    DEPENDS ${SKIA_ICUDATA_FILE_OUTPUT})
+  add_dependencies(skunicode skia_copy_icudata)
+endif()
