$NetBSD: patch-src_util_futex.h,v 1.3 2026/12/13 16:56:59 khorben Exp $

Add futex support functions for NetBSD; original patch taken from
graphics/mesa.

--- src/util/futex.h.orig	2022-06-08 18:13:35.000000000 +0000
+++ src/util/futex.h
@@ -87,6 +87,40 @@ static inline int futex_wait(uint32_t *a
    return _umtx_op(addr, UMTX_OP_WAIT_UINT, (uint32_t)value, uaddr, uaddr2) == -1 ? errno : 0;
 }
 
+#elif defined(__NetBSD__)
+#define UTIL_FUTEX_SUPPORTED 1
+
+#include <unistd.h>
+#include <sys/syscall.h>
+#include <sys/futex.h>
+#include <sys/time.h>
+
+static inline int futex(uint32_t *uaddr, int op, int val, const struct timespec *timeout,
+                 int *uaddr2, int val3)
+{
+   return syscall(SYS___futex, uaddr, op, val, timeout, uaddr2, val3);
+}
+
+static inline int futex_wake(uint32_t *addr, int32_t count)
+{
+   return futex(addr, FUTEX_WAKE, count, NULL, NULL, 0);
+}
+
+static inline int futex_wait(uint32_t *addr, int32_t value, const struct timespec *timeout)
+{
+   struct timespec tsnow, tsrel;
+
+   if (timeout == NULL)
+      return futex(addr, FUTEX_WAIT, value, NULL, NULL, 0);
+
+   clock_gettime(CLOCK_MONOTONIC, &tsnow);
+   if (timespeccmp(&tsnow, timeout, <))
+      timespecsub(timeout, &tsnow, &tsrel);
+   else
+      timespecclear(&tsrel);
+   return futex(addr, FUTEX_WAIT, value, &tsrel, NULL, 0);
+}
+
 #elif defined(__OpenBSD__)
 #define UTIL_FUTEX_SUPPORTED 1
 
