$NetBSD: patch-base_allocator_partition__allocator_src_partition__alloc_partition__tls.h,v 1.4 2026/12/15 19:45:04 kikadf Exp $

* Part of patchset to build chromium on NetBSD
* Based on OpenBSD's chromium patches, and
  pkgsrc's qt5-qtwebengine patches

--- base/allocator/partition_allocator/src/partition_alloc/partition_tls.h.orig	2026-12-02 00:03:02.000000000 +0000
+++ base/allocator/partition_allocator/src/partition_alloc/partition_tls.h
@@ -100,9 +100,16 @@ constexpr inline uintptr_t kTombstoneMas
 // enforce both `sizeof(ThreadCache) <= kThreadCacheStorageSize` and
 // `kThreadCacheStorageSize - sizeof(ThreadCache) <= 8`, so any change to
 // `sizeof(ThreadCache)` triggers a compile-time failure pointing here.
+
+// NetBSD doesn't use futex, so SpinningMutex wraps a pthread_mutex_t.
+// This makes ThreadCache 40 bytes larger than with futex.
+
 #if PA_BUILDFLAG(HAS_64_BIT_POINTERS)
 constexpr inline size_t kThreadCacheStorageSize =
     1392 + (PA_BUILDFLAG(ENABLE_PARTITION_LOCK_PRIORITY_INHERITANCE) ? 8 : 0) +
+#if PA_BUILDFLAG(IS_NETBSD)
+    40 +
+#endif
     ((PA_BUILDFLAG(EXPENSIVE_DCHECKS_ARE_ON) ||
       PA_BUILDFLAG(ENABLE_PARTITION_LOCK_REENTRANCY_CHECK))
          ? 8
