$NetBSD: patch-lib_realst.c,v 1.1 2026/12/05 19:15:55 wiz Exp $

Fix ctype(3) abuse.

--- lib/realst.c.orig
+++ lib/realst.c
@@ -39,7 +39,7 @@
      * make sure we have an exponent or a dot.
      */
     bp = strbuf;
-    while (*bp && isdigit(*bp))
+    while (*bp && isdigit((unsigned char)*bp))
 	bp++;
 
     if (*bp == '\0') {
