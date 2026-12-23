$NetBSD: patch-go.mod,v 1.12 2026/12/23 23:36:11 he Exp $

module replacements for pkgsrc patches

--- go.mod.orig	2026-08-20 17:32:26.752584402 +0000
+++ go.mod
@@ -717,7 +717,9 @@ require (
 
 replace (
 	// v22.7.0 breaks builds for BSDs and Solaris (AIX), see: https://github.com/coreos/go-systemd/issues/512
-	github.com/coreos/go-systemd/v22 => github.com/coreos/go-systemd/v22 v22.6.0
+	// github.com/coreos/go-systemd/v22 => github.com/coreos/go-systemd/v22 v22.6.0
+	github.com/coreos/go-systemd/v22 => ../github.com/coreos/go-systemd/v22
+	k8s.io/apiserver => ../k8s.io/apiserver
 
 	// Use our fork of dolthub/go-mysql-server which adds TableHintedTable for FOR (...) hints
 	// and makes non-cgo the default for developer builds.
