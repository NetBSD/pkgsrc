$NetBSD: patch-network_radio__kernel__inject.go,v 1.1 2026/12/27 17:42:16 adam Exp $

Support NetBSD.

--- network/radio_kernel_inject.go.orig	2026-12-23 10:23:55.130776083 +0000
+++ network/radio_kernel_inject.go
@@ -1,4 +1,4 @@
-//go:build !darwin && !freebsd && !openbsd
+//go:build !darwin && !freebsd && !openbsd && !netbsd
 
 package network
 
