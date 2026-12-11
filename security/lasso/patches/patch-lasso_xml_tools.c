$NetBSD: patch-lasso_xml_tools.c,v 1.3 2026/12/11 16:54:26 manu Exp $

Import timegm() on NetBSD

--- lasso/xml/tools.c.orig	2026-12-05 15:34:41.973339331 +0100
+++ lasso/xml/tools.c	2026-12-05 15:42:15.988348784 +0100
@@ -33,8 +33,11 @@
 #endif
 /* permit importation of timegm for glibc2, wait for people to complain it does not work on their
  * system. */
 #define _BSD_SOURCE
+#ifdef __NetBSD__
+#define _NETBSD_SOURCE
+#endif
 #include "private.h"
 #include <string.h>
 #include <strings.h>
 #include <time.h>
