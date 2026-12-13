$NetBSD: patch-atf-c_tp__test.c,v 1.2 2026/12/13 18:54:04 adam Exp $

Need getopt.h on SunOS.

--- atf-c/tp_test.c.orig	2026-12-01 01:47:52.000000000 +0000
+++ atf-c/tp_test.c
@@ -30,6 +30,9 @@
 /* clang-format on */
 #include <string.h>
 #include <unistd.h>
+#ifdef __sun
+#include <getopt.h>
+#endif
 
 #include "atf-c.h"
 #include "atf-c/tp.h"
