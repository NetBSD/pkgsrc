$NetBSD: patch-config_amanda_ipv6.m4,v 1.1 2026/11/29 10:45:08 spz Exp $

checking for working IPv6 in configure instead of at runtime is dubious,
but make it not fail for not compiling anyway

--- ./config/amanda/ipv6.m4.orig	2026-11-29 09:55:13.837475010 +0000
+++ ./config/amanda/ipv6.m4
@@ -85,7 +85,7 @@ AC_DEFUN([AMANDA_CHECK_IPV6],
 #include <sys/socket.h>
 #include <errno.h>
 
-main()
+int main()
 {
    int aa;
    aa = socket(AF_INET6, SOCK_STREAM, 0);
