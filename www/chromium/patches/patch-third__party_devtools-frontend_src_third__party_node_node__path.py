$NetBSD: patch-third__party_devtools-frontend_src_third__party_node_node__path.py,v 1.1 2026/12/15 19:45:06 kikadf Exp $

* Part of patchset to build chromium on NetBSD
* Based on OpenBSD's chromium patches, and
  pkgsrc's qt5-qtwebengine patches

--- third_party/devtools-frontend/src/third_party/node/node_path.py.orig	2026-12-02 00:03:02.000000000 +0000
+++ third_party/devtools-frontend/src/third_party/node/node_path.py
@@ -29,6 +29,9 @@ def GetBinaryPath():
     relative = {
         'Darwin': (darwin_path, darwin_name, 'bin', 'node'),
         'Linux': ('linux', 'node-linux-x64', 'bin', 'node'),
+        'OpenBSD': ('openbsd', 'node-openbsd', 'bin', 'node'),
+        'FreeBSD': ('freebsd', 'node-freebsd', 'bin', 'node'),
+        'NetBSD': ('netbsd', 'node-netbsd', 'bin', 'node'),
         'Windows': ('win', 'node.exe'),
     }[platform.system()]
     devtools_checkout_path = os.path.join(os.path.dirname(__file__), *relative)
