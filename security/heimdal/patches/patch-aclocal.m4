$NetBSD: patch-aclocal.m4,v 1.1 2026/12/17 06:09:28 riastradh Exp $

Use getpwuid_r instead of getpwuid if available for thread-safety.
https://mail-index.netbsd.org/source-changes/2017/09/08/msg088079.html

--- aclocal.m4.orig	2022-11-15 18:58:54.000000000 +0000
+++ aclocal.m4
@@ -1557,6 +1557,7 @@ m4_include([cf/c-attribute.m4])
 m4_include([cf/capabilities.m4])
 m4_include([cf/check-compile-et.m4])
 m4_include([cf/check-getpwnam_r-posix.m4])
+m4_include([cf/check-getpwuid_r-posix.m4])
 m4_include([cf/check-man.m4])
 m4_include([cf/check-netinet-ip-and-tcp.m4])
 m4_include([cf/check-type-extra.m4])
