$NetBSD: patch-src_cmake_externalpackages.cmake,v 1.5 2026/12/07 21:04:42 nros Exp $

* prefer linking with shared libs
  fixes linking error with libdeflate on Solaris/Illumos

--- src/cmake/externalpackages.cmake.orig	2026-11-30 13:45:45.000000000 +0000
+++ src/cmake/externalpackages.cmake
@@ -104,13 +104,13 @@ checked_find_package (libuhdr
 if (NOT TARGET Deflate::Deflate)
     checked_find_package (libdeflate
                           VERSION_MIN 1.18)
-    alias_library_if_not_exists (Deflate::Deflate libdeflate::libdeflate_static)
     alias_library_if_not_exists (Deflate::Deflate libdeflate::libdeflate_shared)
+    alias_library_if_not_exists (Deflate::Deflate libdeflate::libdeflate_static)
 endif ()
 if (NOT TARGET ZSTD::ZSTD)
     checked_find_package (zstd VERSION_MIN 1.4)
-    alias_library_if_not_exists (ZSTD::ZSTD zstd::libzstd_static)
     alias_library_if_not_exists (ZSTD::ZSTD zstd::libzstd_shared)
+    alias_library_if_not_exists (ZSTD::ZSTD zstd::libzstd_static)
 endif ()
 
 # WebP must be found before TIFF, so that an auto-built libtiff can use it.
