$NetBSD: patch-tools_variations_fieldtrial__to__struct.py,v 1.36 2026/12/27 18:08:39 kikadf Exp $

* Part of patchset to build chromium on NetBSD
* Based on OpenBSD's chromium patches, and
  pkgsrc's qt5-qtwebengine patches

--- tools/variations/fieldtrial_to_struct.py.orig	2026-12-16 21:20:33.000000000 +0000
+++ tools/variations/fieldtrial_to_struct.py
@@ -32,6 +32,9 @@ _platforms = [
   'linux',
   'mac',
   'windows',
+  'openbsd',
+  'freebsd',
+  'netbsd',
 ]
 
 _form_factors = [
