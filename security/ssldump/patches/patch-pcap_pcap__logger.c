$NetBSD: patch-pcap_pcap__logger.c,v 1.1 2026/12/14 12:36:49 drixter Exp $

Follow OpenBSD logic for NetBSD

--- pcap/pcap_logger.c.orig	2026-12-12 21:04:53.403133012 +0000
+++ pcap/pcap_logger.c
@@ -1,7 +1,7 @@
 
 #include <pcap.h>
 #include <unistd.h>
-#ifndef __OpenBSD__
+#if !defined(__OpenBSD__) && !defined(__NetBSD__)
 #include <pcap-bpf.h>
 #endif
 #include <sys/types.h>
