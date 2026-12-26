$NetBSD: patch-third__party_nccl_plugins_mixed_example_test.sh,v 1.1 2026/12/26 17:54:24 wiz Exp $

Fix unportable test(1) operator.

--- third_party/nccl/plugins/mixed/example/test.sh.orig	2026-12-25 18:49:33.494580184 +0000
+++ third_party/nccl/plugins/mixed/example/test.sh
@@ -20,7 +20,7 @@ for sym in $net_symbols ; do
 
 # Search for available plugin versions starting from the latest
 for sym in $net_symbols ; do
-  if [ "$netplugin_ver" == "$sym" ] ; then
+  if [ "$netplugin_ver" = "$sym" ] ; then
     net_ok=1
     break
   fi
@@ -28,7 +28,7 @@ for sym in $tun_symbols ; do
 
 # Search for available plugin versions starting from the latest
 for sym in $tun_symbols ; do
-  if [ "$tunplugin_ver" == \"$sym\" ] ; then
+  if [ "$tunplugin_ver" = \"$sym\" ] ; then
     tun_ok=1
     break
   fi
