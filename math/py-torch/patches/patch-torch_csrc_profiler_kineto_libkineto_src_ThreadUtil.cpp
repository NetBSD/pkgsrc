$NetBSD: patch-torch_csrc_profiler_kineto_libkineto_src_ThreadUtil.cpp,v 1.1 2026/12/26 17:54:24 wiz Exp $

Add NetBSD support.

--- torch/csrc/profiler/kineto/libkineto/src/ThreadUtil.cpp.orig	2026-12-17 17:13:15.000000000 +0000
+++ torch/csrc/profiler/kineto/libkineto/src/ThreadUtil.cpp
@@ -26,6 +26,10 @@
 #undef ERROR
 #endif // _WIN32
 
+#if defined(__NetBSD__)
+#include <lwp.h>
+#endif
+
 #ifdef __ANDROID__
 #include <sys/prctl.h>
 #endif
@@ -95,6 +99,8 @@ int32_t systemThreadId(bool cache) {
     syscall(SYS_thr_self, &sysTid);
 #elif defined _AIX
     sysTid = pthread_self();
+#elif defined __NetBSD__
+    sysTid = (int32_t)_lwp_self();
 #else
     sysTid = static_cast<int32_t>(syscall(SYS_gettid));
 #endif
@@ -166,6 +172,8 @@ bool setThreadName(const std::string& name) {
   return SUCCEEDED(hr);
 #elif defined _AIX
   return 0;
+#elif defined(__NetBSD__)
+  return 0 == pthread_setname_np(pthread_self(), "thread_%s", const_cast<char *>(name.c_str()));
 #else
   return 0 == pthread_setname_np(pthread_self(), name.c_str());
 #endif
