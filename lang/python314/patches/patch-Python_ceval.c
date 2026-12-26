$NetBSD: patch-Python_ceval.c,v 1.3 2026/12/26 17:35:32 wiz Exp $

Sync with upstream for getting:

[3.14] gh-163759: Fix crash on deep recursion on NetBSD (GH-163763) (GH-164220)
Use pthread_getattr_np() on NetBSD again for threads other than the main
thread.  For the main thread, use it only on NetBSD versions with the fix
for PR kern/60653 (10.3, 11.1 and 11.99.8 or newer), otherwise use the
estimate, now reduced to 3 MB to fit the default main thread stack.
(cherry picked from commit 3f9bba9)


--- Python/ceval.c.orig	2026-12-08 12:24:15.000000000 +0000
+++ Python/ceval.c
@@ -309,6 +309,21 @@ _PyEvalFramePushAndInit_Ex(PyThreadState *tstate, _PyS
 #include <errno.h>
 #endif
 
+#ifdef __NetBSD__
+#  include <sys/param.h>          // __NetBSD_Prereq__()
+   // After posix_spawn(), the address of the main thread stack can be
+   // wrong (NetBSD PR kern/60653, fixed in 10.3, 11.1 and 11.99.8).
+#  if !((__NetBSD_Prereq__(10, 3, 0) && !__NetBSD_Prereq__(10, 99, 0)) \
+        || (__NetBSD_Prereq__(11, 1, 0) && !__NetBSD_Prereq__(11, 99, 0)) \
+        || __NetBSD_Prereq__(11, 99, 8))
+#    define _Py_UNRELIABLE_MAIN_THREAD_STACK
+#  endif
+#endif
+#ifdef HAVE_PTHREAD_NP_H
+#  include <pthread_np.h>         // pthread_attr_get_np(), pthread_stackseg_np()
+#endif
+
+
 int
 Py_GetRecursionLimit(void)
 {
@@ -381,6 +396,9 @@ _Py_EnterRecursiveCallUnchecked(PyThreadState *tstate)
 #  define Py_C_STACK_SIZE 1600000
 #elif defined(__hppa__) || defined(__powerpc64__)
 #  define Py_C_STACK_SIZE 2000000
+#elif defined(__NetBSD__)
+   // The default main thread stack is 4 MiB including a 1 MiB guard.
+#  define Py_C_STACK_SIZE 3000000
 #else
 #  define Py_C_STACK_SIZE 4000000
 #endif
@@ -394,6 +412,7 @@ _Py_EnterRecursiveCallUnchecked(PyThreadState *tstate)
 #include "emscripten/stack.h"
 
 #define pthread_attr_t workaround_pthread_attr_t
+#define pthread_attr_init workaround_pthread_attr_init
 #define pthread_getattr_np workaround_pthread_getattr_np
 #define pthread_attr_getguardsize workaround_pthread_attr_getguardsize
 #define pthread_attr_getstack workaround_pthread_attr_getstack
@@ -406,6 +425,11 @@ extern __attribute__((__visibility__("hidden"))) unsig
 
 extern __attribute__((__visibility__("hidden"))) unsigned __default_guardsize;
 
+int pthread_attr_init(pthread_attr_t *a)
+{
+	return 0;
+}
+
 // Modified version of pthread_getattr_np from the upstream PR.
 
 int pthread_getattr_np(pthread_t thread, pthread_attr_t *attr) {
@@ -460,18 +484,43 @@ hardware_stack_limits(uintptr_t *base, uintptr_t *top,
     *top = (uintptr_t)stack_addr;
     *base = ((uintptr_t)stack_addr) - stack_size;
 #else
+#  ifdef __OpenBSD__
+    stack_t ss;
+    if (pthread_stackseg_np(pthread_self(), &ss) == 0) {
+        // ss_sp is the top of the stack
+        *top = (uintptr_t)ss.ss_sp;
+        *base = (uintptr_t)ss.ss_sp - ss.ss_size;
+        return;
+    }
+#  endif
     // musl supports HAVE_PTHREAD_GETATTR_NP, but the resulting stack size
     // (on alpine at least) is much smaller than expected and imposes undue
     // limits compared to the old stack size estimation. musl doesn't give
     // us a way to detect it, so we have to assume any non-glibc,
     // non-Android Linux is musl and mustn't rely on pthread_getattr_np.
-#  if defined(HAVE_PTHREAD_GETATTR_NP) && !defined(_AIX) && \
-        !defined(__NetBSD__) && \
-        (defined(__GLIBC__) || defined(__ANDROID__) || !defined(__linux__))
+#  if (defined(HAVE_PTHREAD_GETATTR_NP) || defined(_Py_HAVE_PTHREAD_ATTR_GET_NP)) \
+        && !defined(_AIX) \
+        && (defined(__GLIBC__) || defined(__ANDROID__) || !defined(__linux__))
     size_t stack_size, guard_size;
     void *stack_addr;
     pthread_attr_t attr;
-    int err = pthread_getattr_np(pthread_self(), &attr);
+
+    int err;
+#ifdef _Py_UNRELIABLE_MAIN_THREAD_STACK
+    if (_Py_IsMainThread()) {
+        // Use the estimate below.
+        err = 1;
+    }
+    else
+#endif
+    {
+        err = pthread_attr_init(&attr);
+#ifdef _Py_HAVE_PTHREAD_ATTR_GET_NP
+        err |= pthread_attr_get_np(pthread_self(), &attr);
+#else
+        err |= pthread_getattr_np(pthread_self(), &attr);
+#endif
+    }
     if (err == 0) {
         err = pthread_attr_getguardsize(&attr, &guard_size);
         err |= pthread_attr_getstack(&attr, &stack_addr, &stack_size);
@@ -483,6 +532,7 @@ hardware_stack_limits(uintptr_t *base, uintptr_t *top,
         return;
     }
 #  endif
+
     // Add some space for caller function then round to minimum page size
     // This is a guess at the top of the stack, but should be a reasonably
     // good guess if called from _PyThreadState_Attach when creating a thread.
