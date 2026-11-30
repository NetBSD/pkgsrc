$NetBSD: patch-cpan_libnet_lib_Net_FTP.pm,v 1.1 2026/11/30 12:21:35 wiz Exp $

Fix CVE-2026-40558
https://github.com/steve-m-hay/perl-libnet/commit/4e5ce1cfa901a9bc2aad2b635b5434154983ff12.patch

--- cpan/libnet/lib/Net/FTP.pm.orig	2026-05-14 00:58:29.000000000 +0000
+++ cpan/libnet/lib/Net/FTP.pm
@@ -938,8 +938,7 @@ sub pasv {
   if ( $ftp->_PASV &&
     $ftp->message =~ m{(\d+,\d+,\d+,\d+),(\d+),(\d+)} ) {
     my $port = 256 * $2 + $3;
-    ( my $ip = $1 ) =~s{,}{.}g;
-    return ${*$ftp}{net_ftp_pasv} = [ $ip,$port ];
+    return ${*$ftp}{net_ftp_pasv} = [ $ftp->peerhost, $port ];
   }
   return;
 }
