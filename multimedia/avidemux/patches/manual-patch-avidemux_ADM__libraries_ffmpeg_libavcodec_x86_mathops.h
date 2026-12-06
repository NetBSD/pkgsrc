$NetBSD: manual-patch-avidemux_ADM__libraries_ffmpeg_libavcodec_x86_mathops.h,v 1.1 2026/12/06 07:58:11 wiz Exp $

--- avidemux/ADM_libraries/ffmpeg/libavcodec/x86/mathops.h.orig	2011-01-01 00:00:00.000000000 +0000
+++ avidemux/ADM_libraries/ffmpeg/libavcodec/x86/mathops.h
@@ -83,7 +83,7 @@
 static inline  int32_t NEG_SSR32( int32_t a, int8_t s){
     __asm__ ("sarl %1, %0\n\t"
          : "+r" (a)
-         : "ic" ((uint8_t)(-s))
+         : "ic" ((uint8_t)((((uint8_t)(-s)) & 31)))
     );
     return a;
 }
@@ -92,7 +92,7 @@
 static inline uint32_t NEG_USR32(uint32_t a, int8_t s){
     __asm__ ("shrl %1, %0\n\t"
          : "+r" (a)
-         : "ic" ((uint8_t)(-s))
+         : "ic" ((uint8_t)((((uint8_t)(-s)) & 31)))
     );
     return a;
 }
