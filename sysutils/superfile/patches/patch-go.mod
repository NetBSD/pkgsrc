$NetBSD: patch-go.mod,v 1.3 2026/12/01 21:16:45 drixter Exp $

Use patched copy of go-exiftool with NetBSD support.

--- go.mod.orig	2026-12-01 20:40:21.819242540 +0000
+++ go.mod
@@ -94,3 +94,4 @@ require (
 	golang.org/x/sys v0.50.0
 	golang.org/x/text v0.44.0
 )
+replace github.com/barasher/go-exiftool => ../github.com/barasher/go-exiftool@v1.10.0
