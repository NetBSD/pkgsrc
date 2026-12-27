$NetBSD: patch-firewall_firewall__bsd.go,v 1.1 2026/12/27 17:42:16 adam Exp $

Support NetBSD.

--- firewall/firewall_bsd.go.orig	2026-12-23 10:21:09.881990124 +0000
+++ firewall/firewall_bsd.go
@@ -1,4 +1,4 @@
-//go:build freebsd || openbsd
+//go:build freebsd || openbsd || netbsd
 
 package firewall
 
