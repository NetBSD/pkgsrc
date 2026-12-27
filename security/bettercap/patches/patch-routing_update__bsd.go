$NetBSD: patch-routing_update__bsd.go,v 1.1 2026/12/27 17:42:16 adam Exp $

Support NetBSD.

--- routing/update_bsd.go.orig	2026-12-23 10:18:16.901107458 +0000
+++ routing/update_bsd.go
@@ -1,4 +1,4 @@
-//go:build freebsd || openbsd
+//go:build freebsd || openbsd || netbsd
 
 package routing
 
