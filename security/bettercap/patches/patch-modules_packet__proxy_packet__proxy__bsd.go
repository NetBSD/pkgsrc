$NetBSD: patch-modules_packet__proxy_packet__proxy__bsd.go,v 1.1 2026/12/27 17:42:16 adam Exp $

Support NetBSD.

--- modules/packet_proxy/packet_proxy_bsd.go.orig	2026-12-23 10:15:07.277473374 +0000
+++ modules/packet_proxy/packet_proxy_bsd.go
@@ -1,4 +1,4 @@
-//go:build freebsd || openbsd
+//go:build freebsd || openbsd || netbsd
 
 package packet_proxy
 
