$NetBSD: patch-lz4jsoncat.c,v 1.1 2026/12/11 20:54:07 nros Exp $

* posix open is in fcntl.h not sys/fcntl.h
  fixes build on Illumos

--- lz4jsoncat.c.orig	2026-12-11 21:35:05.389937583 +0000
+++ lz4jsoncat.c
@@ -22,7 +22,7 @@
 #include <errno.h>
 #include <sys/mman.h>
 #include <sys/stat.h>
-#include <sys/fcntl.h>
+#include <fcntl.h>
 #include <stdio.h>
 #include <unistd.h>
 #include <string.h>
