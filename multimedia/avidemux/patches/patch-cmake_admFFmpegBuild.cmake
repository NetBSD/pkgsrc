$NetBSD: patch-cmake_admFFmpegBuild.cmake,v 1.1 2026/12/06 07:58:11 wiz Exp $

Fix the bundled FFmpeg build for the Ninja generator and modern GCC:

- Declare the FFmpeg shared libraries as outputs of the custom command
  that builds them, so Ninja has a rule to produce the files the
  executables link against.
- Demote incompatible pointer type diagnostics back to warnings for the
  bundled FFmpeg, which GCC 14 and newer treat as errors by default.

--- cmake/admFFmpegBuild.cmake.orig	2010-01-01 00:00:00.000000000 +0000
+++ cmake/admFFmpegBuild.cmake
@@ -84,6 +84,10 @@
 	set(FFMPEG_FLAGS ${FFMPEG_FLAGS} --extra-cflags=${CMAKE_C_FLAGS})
 endif (CMAKE_C_FLAGS)
 
+# GCC 14 and newer treat incompatible pointer types as errors by default.
+# The bundled FFmpeg predates that, so demote them back to warnings.
+set(FFMPEG_FLAGS ${FFMPEG_FLAGS} --extra-cflags=-Wno-error=incompatible-pointer-types)
+
 if (CMAKE_SHARED_LINKER_FLAGS)
 	set(FFMPEG_FLAGS ${FFMPEG_FLAGS} --extra-ldflags=${CMAKE_SHARED_LINKER_FLAGS})
 endif (CMAKE_SHARED_LINKER_FLAGS)
@@ -161,8 +165,20 @@
 	message("")
 endif (FFMPEG_PERFORM_BUILD)
 
+# Determine library names up front so the shared libraries can be
+# listed as outputs of the custom command below. Without this,
+# generators like Ninja have no rule to produce the libraries the
+# executables link against.
+getFfmpegLibNames("${FFMPEG_SOURCE_DIR}")
+
 # Build FFmpeg
 add_custom_command(OUTPUT "${FFMPEG_BINARY_DIR}/ffmpeg${CMAKE_EXECUTABLE_SUFFIX}"
+				   "${FFMPEG_BINARY_DIR}/libavcodec/${LIBAVCODEC_LIB}"
+				   "${FFMPEG_BINARY_DIR}/libavformat/${LIBAVFORMAT_LIB}"
+				   "${FFMPEG_BINARY_DIR}/libavutil/${LIBAVUTIL_LIB}"
+				   "${FFMPEG_BINARY_DIR}/libavcore/${LIBAVCORE_LIB}"
+				   "${FFMPEG_BINARY_DIR}/libpostproc/${LIBPOSTPROC_LIB}"
+				   "${FFMPEG_BINARY_DIR}/libswscale/${LIBSWSCALE_LIB}"
 				   COMMAND ${CMAKE_COMMAND} -DCMAKE_BUILD_TOOL=${CMAKE_BUILD_TOOL} -P "${CMAKE_SOURCE_DIR}/cmake/admFFmpegMake.cmake"
 				   WORKING_DIRECTORY "${FFMPEG_BINARY_DIR}")
 
@@ -170,7 +186,6 @@
 				  DEPENDS "${FFMPEG_BINARY_DIR}/ffmpeg${CMAKE_EXECUTABLE_SUFFIX}")
 
 # Add and install libraries
-getFfmpegLibNames("${FFMPEG_SOURCE_DIR}")
 
 if (WIN32)
 	set(FFMPEG_INSTALL_DIR ${BIN_DIR})
