$NetBSD: patch-library_build.sh,v 1.1 2026/12/10 19:22:16 wiz Exp $

Use GNU make, adapt for NetBSD.

--- library/build.sh.orig	2026-05-15 22:14:00.000000000 +0000
+++ library/build.sh	2026-05-15 22:14:00.000000000 +0000
@@ -72,7 +72,7 @@
 
 cd `dirname $0`
 
-MAKE_TYPE=make
+MAKE_TYPE=gmake
 
 export CFLAGS="-O -Wall -fPIC ${GTK_XCFLAGS}"
 
@@ -83,7 +83,7 @@
 case $OS in
 	*)
 		SWT_OS=`uname -s | tr -s '[:upper:]' '[:lower:]'`
-		MAKEFILE=make_linux.mak
+		MAKEFILE=make_${SWT_OS}.mak
 		;;
 esac
 
@@ -100,6 +100,10 @@
 	export MODEL
 fi
 case $MODEL in
+	"amd64")
+		SWT_ARCH=x86_64
+		AWT_ARCH=amd64
+		;;
 	"x86_64")
 		SWT_ARCH=x86_64
 		AWT_ARCH=amd64
@@ -146,7 +150,7 @@
 
 
 # For 64-bit CPUs, we have a switch
-if [ ${MODEL} = 'x86_64' -o ${MODEL} = 'ppc64le' -o ${MODEL} = 'aarch64' -o ${MODEL} = 'loongarch64' -o ${MODEL} = 'riscv64' ]; then
+if [ ${MODEL} = 'x86_64' -o ${MODEL} = 'amd64' -o ${MODEL} = 'ppc64le' -o ${MODEL} = 'aarch64' -o ${MODEL} = 'loongarch64' -o ${MODEL} = 'riscv64' ]; then
 	SWT_PTR_CFLAGS=-DJNI64
 	if [ -d /lib64 ]; then
 		XLIB64=-L/usr/X11R6/lib64
