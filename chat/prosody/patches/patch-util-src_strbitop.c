$NetBSD: patch-util-src_strbitop.c,v 1.1 2026/12/10 22:28:53 nros Exp $

We could include <utility.h> on illumos/Solaris for MIN() but
it requires eti.h from the system includes to work and
the usage of pkgsrc ncurses causes its eti.h to get included
instead and it does not have everything for utility.h to
work. so just define MIN() if it is not defined from
the included headers.

--- util-src/strbitop.c.orig	2026-09-23 16:44:22.389430863 +0000
+++ util-src/strbitop.c
@@ -11,6 +11,9 @@
 #include <sys/param.h>
 #include <limits.h>
 
+#ifndef MIN
+#define MIN(X, Y) ((X) < (Y) ? (X) : (Y))
+#endif
 /* TODO Deduplicate code somehow */
 
 static int strop_and(lua_State *L) {
