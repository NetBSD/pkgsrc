$NetBSD: patch-libavcodec_pcm-bluray.c,v 1.2 2026/12/06 17:05:48 adam Exp $

Port ffmpeg 7 change to satisfy GCC 14.

--- libavcodec/pcm-bluray.c.orig	2026-12-02 01:26:34.000000000 +0000
+++ libavcodec/pcm-bluray.c
@@ -169,7 +169,7 @@ static int pcm_bluray_decode_frame(AVCod
             samples *= num_source_channels;
             if (AV_SAMPLE_FMT_S16 == avctx->sample_fmt) {
 #if HAVE_BIGENDIAN
-                bytestream2_get_buffer(&gb, dst16, samples * 2);
+                bytestream2_get_buffer(&gb, (uint8_t*)dst16, samples * 2);
 #else
                 do {
                     *dst16++ = bytestream2_get_be16u(&gb);
@@ -189,7 +189,8 @@ static int pcm_bluray_decode_frame(AVCod
             if (AV_SAMPLE_FMT_S16 == avctx->sample_fmt) {
                 do {
 #if HAVE_BIGENDIAN
-                    bytestream2_get_buffer(&gb, dst16, avctx->channels * 2);
+                    bytestream2_get_buffer(&gb, (uint8_t*)dst16,
+                                           avctx->channels * 2);
                     dst16 += avctx->channels;
 #else
                     channel = avctx->channels;
