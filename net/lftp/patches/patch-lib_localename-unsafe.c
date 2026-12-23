$NetBSD: patch-lib_localename-unsafe.c,v 1.1 2026/12/23 09:28:55 wiedi Exp $

illumos has getlocalename_l() that returns "const char *".

--- lib/localename-unsafe.c.orig	2026-12-23 09:14:41.273443481 +0000
+++ lib/localename-unsafe.c
@@ -46,7 +46,7 @@
 #  include <langinfo.h>
 # endif
 # if defined __sun
-#  if HAVE_GETLOCALENAME_L
+#  if HAVE_GETLOCALENAME_L && !defined(__illumos__)
 /* Solaris >= 12.  */
 extern char * getlocalename_l(int, locale_t);
 #  elif HAVE_SOLARIS114_LOCALES
