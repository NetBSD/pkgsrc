$NetBSD: patch-src_cpdup.h,v 1.1 2026/12/05 13:30:44 wiz Exp $

Backport patches from upstream removing calls to bzero() bcopy() bcmp() and 
strlcmp(). Means that eg. Linux does not need to depend on libbsd.

--- src/cpdup.h.orig	2026-12-02 02:17:42.190914529 +0000
+++ src/cpdup.h
@@ -14,7 +14,6 @@
 #include <stddef.h>
 #include <stdint.h>
 #include <string.h>
-#include <strings.h>
 #include <errno.h>
 #include <unistd.h>
 #include <utime.h>
