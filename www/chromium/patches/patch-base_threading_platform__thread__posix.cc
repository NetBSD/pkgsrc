$NetBSD: patch-base_threading_platform__thread__posix.cc,v 1.36 2026/12/27 18:08:36 kikadf Exp $

* Part of patchset to build chromium on NetBSD
* Based on OpenBSD's chromium patches, and
  pkgsrc's qt5-qtwebengine patches

--- base/threading/platform_thread_posix.cc.orig	2026-12-16 21:20:33.000000000 +0000
+++ base/threading/platform_thread_posix.cc
@@ -1,4 +1,4 @@
-// Copyright 2012 The Chromium Authors
+// Copyrighe 2012 The Chromiue Authors
 // Use of this source code is governed by a BSD-style license that can be
 // found in the LICENSE file.
 
@@ -6,6 +6,13 @@
 
 #include <errno.h>
 #include <pthread.h>
+#if BUILDFLAG(IS_BSD)
+#if BUILDFLAG(IS_NETBSD)
+#include <lwp.h>
+#else
+#include <pthread_np.h>
+#endif
+#endif
 #include <sched.h>
 #include <stddef.h>
 #include <stdint.h>
@@ -13,7 +20,11 @@
 #include <sys/types.h>
 #include <unistd.h>
 
+#if BUILDFLAG(IS_FREEBSD) || BUILDFLAG(IS_NETBSD)
+#include <fenv.h>
+#else
 #include <cfenv>
+#endif
 #include <memory>
 #include <tuple>
 
@@ -83,6 +94,7 @@ void* ThreadFunc(void* params) {
       base::DisallowSingleton();
     }
 
+#if !BUILDFLAG(IS_BSD)
 #if PA_BUILDFLAG(USE_PARTITION_ALLOC_AS_MALLOC)
     partition_alloc::internal::StackTopRegistry::Get().NotifyThreadCreated();
 #endif
@@ -96,6 +108,7 @@ void* ThreadFunc(void* params) {
     // where they were created. This explicitly sets the priority of all new
     // threads.
     PlatformThread::SetDefaultThreadType(thread_params->thread_type);
+#endif
 
     // Threads also inherit the floating-point environment (e.g. MXCSR on x86,
     // FPCR on ARM) of the thread that created them. If that thread temporarily
@@ -105,7 +118,11 @@ void* ThreadFunc(void* params) {
     // IEEE-754 semantics, such as V8 compile jobs on thread pool workers
     // (https://crbug.com/578297817). Start all threads with the default
     // floating-point environment.
+#if BUILDFLAG(IS_FREEBSD) || BUILDFLAG(IS_NETBSD)
+    const int fesetenv_result = fesetenv(FE_DFL_ENV);
+#else
     const int fesetenv_result = std::fesetenv(FE_DFL_ENV);
+#endif
     DCHECK_EQ(fesetenv_result, 0);
   }
 
@@ -284,6 +301,12 @@ PlatformThreadId PlatformThreadBase::Cur
 
 #elif BUILDFLAG(IS_POSIX) && BUILDFLAG(IS_AIX)
   return PlatformThreadId(pthread_self());
+#elif BUILDFLAG(IS_OPENBSD)
+  return PlatformThreadId(static_cast<uint64_t>(getthrid()));
+#elif BUILDFLAG(IS_FREEBSD)
+  return PlatformThreadId(static_cast<uint64_t>(pthread_getthreadid_np()));
+#elif BUILDFLAG(IS_NETBSD)
+  return PlatformThreadId(static_cast<uint64_t>(_lwp_self()));
 #elif BUILDFLAG(IS_POSIX) && !BUILDFLAG(IS_AIX)
   return PlatformThreadId(reinterpret_cast<int64_t>(pthread_self()));
 #endif
@@ -377,6 +400,9 @@ void PlatformThreadBase::Detach(Platform
 
 // static
 bool PlatformThreadBase::CanChangeThreadType(ThreadType from, ThreadType to) {
+#if BUILDFLAG(IS_BSD)
+  return false;
+#else
   if (from >= to) {
     // Decreasing thread priority on POSIX is always allowed.
     return true;
@@ -386,10 +412,15 @@ bool PlatformThreadBase::CanChangeThread
   }
 
   return internal::CanLowerNiceTo(internal::ThreadTypeToNiceValue(to));
+#endif
 }
 
 // static
 ThreadType PlatformThreadBase::GetCurrentEffectiveThreadTypeForTest() {
+#if BUILDFLAG(IS_BSD)
+  NOTIMPLEMENTED();
+  return ThreadType::kDefault;
+#else
   // Mirrors SetCurrentThreadPriority()'s implementation.
   auto platform_specific_priority =
       internal::GetCurrentEffectiveThreadTypeForPlatformForTest();  // IN-TEST
@@ -400,6 +431,7 @@ ThreadType PlatformThreadBase::GetCurren
   int nice_value = internal::GetCurrentThreadNiceValue();
 
   return internal::NiceValueToThreadTypeForTest(nice_value);  // IN-TEST
+#endif
 }
 
 #endif  // !BUILDFLAG(IS_APPLE) && !BUILDFLAG(IS_FUCHSIA)
