$NetBSD: patch-lib_replace_system_network.h,v 1.1 2026/12/11 20:16:32 nros Exp $

* Use the right define for linux/if_packet.h so that builds on
  systems that have HAVE_PACKETSOCKET but not linux/if_packet.h,
  such as Illumos, breaks.

--- lib/replace/system/network.h.orig	2026-12-11 20:51:57.139817730 +0000
+++ lib/replace/system/network.h
@@ -43,7 +43,7 @@
 #include <sys/un.h>
 #endif
 
-#ifdef HAVE_PACKETSOCKET
+#ifdef HAVE_LINUX_IF_PACKET_H
 #include <linux/if_packet.h>
 #endif
 
