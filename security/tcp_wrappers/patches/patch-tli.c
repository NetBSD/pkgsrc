$NetBSD: patch-tli.c,v 1.1 2026/12/20 23:16:07 wiedi Exp $

Add missing includes for free, sleep and ioctl

--- tli.c.orig	2026-12-20 22:27:06.850522603 +0000
+++ tli.c
@@ -32,6 +32,9 @@
 #include <sys/socket.h>
 #include <netinet/in.h>
 #include <stdio.h>
+#include <stdlib.h>
+#include <unistd.h>
+#include <stropts.h>
 #include <syslog.h>
 #include <errno.h>
 #include <netconfig.h>
