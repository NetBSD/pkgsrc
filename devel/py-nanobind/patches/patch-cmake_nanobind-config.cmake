$NetBSD: patch-cmake_nanobind-config.cmake,v 1.3 2026/12/06 18:50:51 nros Exp $

NetBSD's x86_64 runtime linker does not support the TLSDESC
thread-local storage ABI (R_X86_64_TLSDESC, relocation type 36).
Limit the check to Linux systems.

https://github.com/wjakob/nanobind/pull/1462

SunOS ld does not support --gc-sections

--- cmake/nanobind-config.cmake.orig	2022-11-09 12:37:21.000000000 +0000
+++ cmake/nanobind-config.cmake
@@ -113,7 +113,7 @@ set(NB_OPT_SIZE $<OR:$<CONFIG:Release>,$
 # Probe for the faster TLSDESC thread-local storage ABI (Linux/x86_64)
 # ---------------------------------------------------------------------------
 
-if (NOT (MSVC OR WIN32 OR APPLE))
+if (CMAKE_SYSTEM_NAME STREQUAL "Linux")
   include(CheckCXXCompilerFlag)
   check_cxx_compiler_flag(-mtls-dialect=gnu2 NB_HAS_MTLS_GNU2)
 endif()
@@ -242,7 +242,7 @@ function (nanobind_build_library TARGET_
     nanobind_lto(${TARGET_NAME})
 
     nanobind_strip(${TARGET_NAME})
-  elseif(NOT WIN32 AND NOT APPLE AND NOT AIX)
+  elseif(NOT WIN32 AND NOT APPLE AND NOT AIX AND NOT CMAKE_HOST_SOLARIS)
     target_compile_options(${TARGET_NAME} PUBLIC $<${NB_OPT_SIZE}:-ffunction-sections -fdata-sections>)
     target_link_options(${TARGET_NAME} PUBLIC $<${NB_OPT_SIZE}:-Wl,--gc-sections>)
   endif()
