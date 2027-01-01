$NetBSD: patch-src_support.c,v 1.1 2027/01/01 13:44:52 kim Exp $

Reset getopt(3) the way NetBSD needs it.  With optind = 0 the first
argument is taken as an operand and no options are parsed, so "scp -O"
hangs and "ftpdctl ban user joe" also bans a user named "user".

--- src/support.c.orig
+++ src/support.c
@@ -1033,6 +1033,11 @@
   opterr = 1;
   optind = 1;
 
+#elif defined(__NetBSD__)
+  optreset = 1;
+  opterr = 0;
+  optind = 1;
+
 #elif defined(SOLARIS2) || defined(HPUX11)
   opterr = 0;
   optind = 1;
