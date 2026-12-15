$NetBSD: patch-Python_ceval.c,v 1.2 2026/12/15 16:16:06 wiz Exp $

NetBSD's stack size problem with posix_spawn was fixed in
https://gnats.netbsd.org/60653

https://github.com/python/cpython/issues/163755

--- Python/ceval.c.orig	2026-12-15 15:43:39.095877315 +0000
+++ Python/ceval.c
@@ -3,6 +3,10 @@
 #include "ceval.h"
 #include "pycore_long.h"
 
+#ifdef __NetBSD__
+#include <sys/param.h>
+#endif
+
 #ifdef HAVE_PTHREAD_NP_H
 #  include <pthread_np.h>         // pthread_attr_get_np()
 #endif
@@ -172,7 +176,7 @@ hardware_stack_limits(uintptr_t *base, uintptr_t *top,
     *base = ((uintptr_t)stack_addr) - stack_size;
 #else
 #  if (defined(HAVE_PTHREAD_GETATTR_NP) || defined(_Py_HAVE_PTHREAD_ATTR_GET_NP)) \
-        && !defined(_AIX) && !defined(__NetBSD__)
+        && !defined(_AIX) && !(defined(__NetBSD__) && (_NetBSD_Version__ - 0 >= 1199000800))
     size_t stack_size, guard_size;
     void *stack_addr;
     pthread_attr_t attr;
