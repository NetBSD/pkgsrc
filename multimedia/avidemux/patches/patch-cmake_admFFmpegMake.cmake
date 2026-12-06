$NetBSD: patch-cmake_admFFmpegMake.cmake,v 1.1 2026/12/06 07:58:11 wiz Exp $

ffmpeg build system needs gmake

--- cmake/admFFmpegMake.cmake.orig	2009-03-02 13:49:13.000000000 +0000
+++ cmake/admFFmpegMake.cmake
@@ -1 +1,5 @@
-execute_process(COMMAND ${CMAKE_BUILD_TOOL})
\ No newline at end of file
+find_program(FFMPEG_MAKE_PROGRAM NAMES gmake)
+if (NOT FFMPEG_MAKE_PROGRAM)
+       message(FATAL_ERROR "No GNU make found to build FFmpeg")
+endif (NOT FFMPEG_MAKE_PROGRAM)
+execute_process(COMMAND ${FFMPEG_MAKE_PROGRAM})
