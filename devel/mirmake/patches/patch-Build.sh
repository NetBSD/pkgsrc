$NetBSD: patch-Build.sh,v 1.2 2026/12/14 09:36:19 vins Exp $

pkgsrc PREFIX support.

--- Build.sh.orig	2014-12-20 22:14:21.000000000 +0000
+++ Build.sh
@@ -70,6 +70,7 @@ if [ x"$MOS" = x"" ]; then
 	*BSD*)		MOS=BSD		;;
 	*Interix*)	MOS=Interix	;;
 	*Darwin*)	MOS=Darwin	;;
+	*SunOS*)	MOS=SunOS	;;
 	esac
 fi
 
@@ -97,6 +98,9 @@ GNU|Linux)
 		;;
 	esac
 	;;
+SunOS)
+	[ x"$MAC" = x"i86pc" ] && MAR=amd64
+	;;
 *)
 	echo "Error: we cannot continue with this MACHINE_OS"
 	echo "value of '$MOS'. Please contact the MirOS"
@@ -141,7 +145,7 @@ fi
 
 mktest=
 for f in mksh mirbsdksh ksh; do
-	for d in /usr/bin /usr/local/bin /bin /sw/bin; do
+	for d in @PREFIX@/bin /usr/bin /usr/local/bin /bin /sw/bin; do
 		mktest="${mktest}${d}/${f} "
 	done
 done
