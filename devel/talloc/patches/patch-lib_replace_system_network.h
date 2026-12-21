$NetBSD: patch-lib_replace_system_network.h,v 1.1 2026/12/21 17:18:25 wiedi Exp $

illumos has AF_PACKET but not the linux headers

--- lib/replace/system/network.h.orig	2026-12-21 15:52:34.377748270 +0000
+++ lib/replace/system/network.h
@@ -43,7 +43,7 @@
 #include <sys/un.h>
 #endif
 
-#ifdef HAVE_PACKETSOCKET
+#if defined(HAVE_PACKETSOCKET) && defined(HAVE_LINUX_IF_PACKET_H)
 #include <linux/if_packet.h>
 #endif
 
