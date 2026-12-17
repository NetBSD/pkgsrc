$NetBSD: patch-kdc_connect.c,v 1.1 2026/12/17 06:09:28 riastradh Exp $

Fix kill(2) argument order.

https://github.com/heimdal/heimdal/commit/b22f33250a98efcda3a07fdc36bc2fd386230857
https://mail-index.netbsd.org/source-changes/2026/10/03/msg164408.html

--- kdc/connect.c.orig	2022-11-15 17:24:40.000000000 +0000
+++ kdc/connect.c
@@ -1012,9 +1012,9 @@ kill_kids(pid_t *pids, int max_kids, int
 
     for (i=0; i < max_kids; i++)
 	if (pids[i] > 0)
-	    kill(sig, pids[i]);
+	    kill(pids[i], sig);
     if (bonjour_pid > 0)
-        kill(sig, bonjour_pid);
+        kill(bonjour_pid, sig);
 }
 
 static int
@@ -1197,7 +1197,7 @@ start_kdc(krb5_context context,
                 break;
             default:
                 for (i=0; i < max_kdcs; i++) {
-                    if (pids[i] == 0) {
+                    if (pids[i] < 1) {
                         pids[i] = pid;
                         break;
                     }
