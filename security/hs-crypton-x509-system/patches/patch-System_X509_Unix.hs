$NetBSD: patch-System_X509_Unix.hs,v 1.2 2026/12/30 14:38:25 pho Exp $

Add a certificate path for NetBSD.

https://github.com/kazu-yamamoto/crypton-certificate/pull/5

--- System/X509/Unix.hs.orig	2001-09-09 01:46:40.000000000 +0000
+++ System/X509/Unix.hs
@@ -30,6 +30,7 @@ defaultSystemPaths =
     , "/etc/ssl/certs/" -- linux
     , "/system/etc/security/cacerts/" -- android
     , "/usr/local/share/certs/" -- freebsd
+    , "/etc/openssl/certs/" -- netbsd
     , "/etc/ssl/cert.pem" -- openbsd
     ]
 
