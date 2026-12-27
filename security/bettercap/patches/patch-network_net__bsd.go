$NetBSD: patch-network_net__bsd.go,v 1.1 2026/12/27 17:42:16 adam Exp $

Support NetBSD.

--- network/net_bsd.go.orig	2026-12-23 10:20:05.278793124 +0000
+++ network/net_bsd.go
@@ -1,4 +1,4 @@
-//go:build freebsd || openbsd
+//go:build freebsd || openbsd || netbsd
 
 package network
 
