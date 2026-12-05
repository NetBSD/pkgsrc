$NetBSD: patch-unix_cmake_Plugins.cmake,v 1.1 2026/12/05 22:06:50 wiz Exp $

Fix build with CMake >= 3.1: quote the left operand of the STREQUAL
comparisons in CONFIGURE_PLUGIN_LIST.  Old CMake dereferenced both
sides of IF(<var> STREQUAL "plugins_int") as variables, so the test
succeeded; since CMP0054 the quoted side is compared literally.

--- unix/cmake/Plugins.cmake.orig
+++ unix/cmake/Plugins.cmake
@@ -94,11 +94,11 @@
       FILE_APPEND (${bld}/${plugin}/config.cmake ${dir}/${plugin}/config.cmake)
     ENDFOREACH (dir)
     #MESSAGE ("-- plugin ${plugin}")
-    IF (${plugins_list} STREQUAL "plugins_int")
+    IF ("${plugins_list}" STREQUAL "plugins_int")
       SET (plugin_target "vm")
     ELSE ()
       SET (plugin_target "${plugin}")
-    ENDIF (${plugins_list} STREQUAL "plugins_int")
+    ENDIF ("${plugins_list}" STREQUAL "plugins_int")
     SET (plugin_disabled)
     INCLUDE (${bld}/${plugin}/config.cmake)
     IF (without-${plugin})
@@ -106,15 +106,15 @@
     ENDIF ()
     IF (DEFINED plugin_disabled)
       LIST (REMOVE_ITEM ${plugins_list} ${plugin})
-      IF (${plugins_list} STREQUAL "plugins_int")
+      IF ("${plugins_list}" STREQUAL "plugins_int")
         LIST (APPEND plugins_dis ${plugin})
-      ENDIF (${plugins_list} STREQUAL "plugins_int")
+      ENDIF ("${plugins_list}" STREQUAL "plugins_int")
       MESSAGE ("!! ${plugin} disabled")
       SET (${plugin}_disabled 1)
     ELSE (DEFINED plugin_disabled)
-      IF (${plugins_list} STREQUAL "plugins_int")
+      IF ("${plugins_list}" STREQUAL "plugins_int")
         USE_LIBRARY (${plugin})
-      ENDIF (${plugins_list} STREQUAL "plugins_int")
+      ENDIF ("${plugins_list}" STREQUAL "plugins_int")
       SET (${plugin}_disabled)
     ENDIF (DEFINED plugin_disabled)
   ENDFOREACH (plugin)
