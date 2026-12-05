$NetBSD: patch-src_common_list.c,v 1.1 2026/12/05 04:47:38 gutteridge Exp $

Compile regexps correctly on NetBSD.

--- src/common/list.c.orig	2026-07-29 13:19:50.000000000 +0000
+++ src/common/list.c
@@ -77,7 +77,11 @@ parse_list(tcpr_list_t **listdata, char *ourstr)
     u_int i;
 
     /* compile the regex first */
-    if ((rcode = regcomp(&preg, regex, REG_EXTENDED | REG_NOSUB)) != 0) {
+    if ((rcode = regcomp(&preg, regex,
+#ifdef __NetBSD__
+         REG_GNU |
+#endif
+         REG_EXTENDED | REG_NOSUB)) != 0) {
         char ebuf[EBUF_SIZE];
         regerror(rcode, &preg, ebuf, sizeof(ebuf));
         errx(-1, "Unable to compile regex (%s): %s", regex, ebuf);
