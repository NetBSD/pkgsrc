$NetBSD: patch-third__party_skia-src_ports_SkMemory_malloc.cpp,v 1.1 2026/12/07 08:42:36 wiz Exp $

NetBSD's libc does not provide a public malloc_usable_size(3), so keep
the requested size as the allocation size.

--- third_party/skia/src/ports/SkMemory_malloc.cpp.orig
+++ third_party/skia/src/ports/SkMemory_malloc.cpp
@@ -126,9 +126,14 @@
     #elif defined(SK_BUILD_FOR_ANDROID) && __ANDROID_API__ >= 17
         completeSize = malloc_usable_size(addr);
         SkASSERT(completeSize >= size);
     #elif defined(SK_BUILD_FOR_UNIX)
-        completeSize = malloc_usable_size(addr);
-        SkASSERT(completeSize >= size);
+#ifdef __NetBSD__
+        /* NetBSD's libc does not provide malloc_usable_size(3). */
+        completeSize = size;
+#else
+        completeSize = malloc_usable_size(addr);
+        SkASSERT(completeSize >= size);
+#endif
     #elif defined(SK_BUILD_FOR_WIN)
         completeSize = _msize(addr);
         SkASSERT(completeSize >= size);
