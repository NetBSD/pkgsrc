$NetBSD: patch-subprojects_sdb_test_collision.sh,v 1.1 2026/12/25 19:13:09 wiz Exp $

Fix unportable test(1) operator.

--- subprojects/sdb/test/collision.sh.orig	2026-12-25 19:09:06.839365817 +0000
+++ subprojects/sdb/test/collision.sh
@@ -5,7 +5,7 @@ R=`$SDB $DB cb`
 $SDB $DB cb=A
 $SDB $DB bC=B
 R=`$SDB $DB cb`
-if [ "$R" == "A" ]; then
+if [ "$R" = "A" ]; then
 	echo "OK: collision"
 	rm -f $DB
 	exit 0
