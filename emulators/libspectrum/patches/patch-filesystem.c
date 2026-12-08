$NetBSD: patch-filesystem.c,v 1.1 2026/12/08 16:07:00 adam Exp $

Fix build with GCC.

--- filesystem.c.orig	2026-12-08 16:01:51.927988624 +0000
+++ filesystem.c
@@ -108,7 +108,7 @@ native_read( void *ctx, void *stream, void *buffer, si
 {
   (void)ctx;
   *transferred = fread( buffer, 1, requested, stream );
-  return ferror( stream ) ? IO_ERROR : LIBSPECTRUM_ERROR_NONE;
+  return ferror( (FILE *)stream ) ? IO_ERROR : LIBSPECTRUM_ERROR_NONE;
 }
 
 static libspectrum_error
@@ -117,7 +117,7 @@ native_write( void *ctx, void *stream, const void *buf
 {
   (void)ctx;
   *transferred = fwrite( buffer, 1, requested, stream );
-  return ferror( stream ) ? IO_ERROR : LIBSPECTRUM_ERROR_NONE;
+  return ferror( (FILE *)stream ) ? IO_ERROR : LIBSPECTRUM_ERROR_NONE;
 }
 
 static libspectrum_error
