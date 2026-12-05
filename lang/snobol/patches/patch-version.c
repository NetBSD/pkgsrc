$NetBSD: patch-version.c,v 1.1 2026/12/05 19:15:55 wiz Exp $

Add missing return type.

--- version.c.orig
+++ version.c
@@ -117,7 +117,7 @@
 const char snoname[] = "CSNOBOL4";
 
 #ifdef MAIN
-main() {
+int main(void) {
     puts(vers);
     return 0;
 }
