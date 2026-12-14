$NetBSD: patch-dist_contrib_mirmake.h,v 1.1 2026/12/14 09:36:19 vins Exp $

--- dist/contrib/mirmake.h.orig	2013-10-31 20:06:09.000000000 +0000
+++ dist/contrib/mirmake.h
@@ -48,10 +48,16 @@
 #define _GNU_SOURCE
 #endif
 
+#if defined(HAVE_NBCOMPAT_H)
+#include <nbcompat.h>
+#include <nbcompat/cdefs.h>
+#else
 #include <sys/cdefs.h>
+#endif
+
 #include <sys/types.h>
 #include <sys/param.h>
-#if defined(__GLIBC__)
+#if defined(__GLIBC__) || defined(__sun)
 #include <endian.h>
 #elif !defined(__APPLE__)
 #include <sys/endian.h>
@@ -306,8 +312,7 @@ __BEGIN_DECLS
 #include <stdio.h>	/* for FILE - C sucks here */
 #endif
 
-#if !defined(BSD) && !defined(__APPLE__)
-char *fgetln(FILE *, size_t *);
+#if !defined(BSD) && !defined(__APPLE__) && !defined(__sun)
 size_t strlcat(char *, const char *, size_t);
 size_t strlcpy(char *, const char *, size_t);
 #endif
@@ -327,7 +332,7 @@ int	 vasprintf(char **, const char *, __
 		__attribute__((__nonnull__(2)));
 #endif
 
-#if !defined(BSD) && !defined(__INTERIX)
+#if !defined(BSD) && !defined(__INTERIX) && !defined(__sun)
 u_int32_t arc4random(void);
 void arc4random_stir(void);
 void arc4random_addrandom(unsigned char *, int)
