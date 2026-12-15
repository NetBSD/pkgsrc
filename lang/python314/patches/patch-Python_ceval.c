$NetBSD: patch-Python_ceval.c,v 1.2 2026/12/15 16:16:27 wiz Exp $

NetBSD's stack size problem with posix_spawn was fixed in
https://gnats.netbsd.org/60653

https://github.com/python/cpython/issues/163755

--- Python/ceval.c.orig	2026-12-08 12:24:15.000000000 +0000
+++ Python/ceval.c
@@ -3,6 +3,11 @@
 #define _PY_INTERPRETER
 
 #include "Python.h"
+
+#ifdef __NetBSD__
+#include <sys/param.h>
+#endif
+
 #include "pycore_abstract.h"      // _PyIndex_Check()
 #include "pycore_audit.h"         // _PySys_Audit()
 #include "pycore_backoff.h"
@@ -466,7 +471,7 @@ hardware_stack_limits(uintptr_t *base, uintptr_t *top,
     // us a way to detect it, so we have to assume any non-glibc,
     // non-Android Linux is musl and mustn't rely on pthread_getattr_np.
 #  if defined(HAVE_PTHREAD_GETATTR_NP) && !defined(_AIX) && \
-        !defined(__NetBSD__) && \
+        !(defined(__NetBSD__) && (_NetBSD_Version__ - 0 >= 1199000800)) && \
         (defined(__GLIBC__) || defined(__ANDROID__) || !defined(__linux__))
     size_t stack_size, guard_size;
     void *stack_addr;
