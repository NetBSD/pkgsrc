$NetBSD: patch-libguile_numbers.c,v 1.1 2026/12/10 11:09:49 nros Exp $

* In configure.ac __sincos is mentioned as an macosx
  aka apple extension son only use it on mac.
  Fixes "implicit declaration of __sincos" on Illumos.

--- libguile/numbers.c.orig	2026-12-10 11:32:27.783688024 +0000
+++ libguile/numbers.c
@@ -6110,7 +6110,7 @@ scm_c_make_polar (double mag, double ang
      details.  */
 #if (defined HAVE_SINCOS) && (defined __GLIBC__) && (defined _GNU_SOURCE)
   sincos (ang, &s, &c);
-#elif (defined HAVE___SINCOS)
+#elif (defined HAVE___SINCOS) && (defined __APPLE__)
   __sincos (ang, &s, &c);
 #else
   s = sin (ang);
