$NetBSD: patch-t_alien_build_plugin_pkgconfig_negotiate__pick.t,v 1.1 2026/12/27 11:07:54 wiz Exp $

Adjust the upstream test to patch-lib_Alien_Build_Plugin_PkgConfig_Negotiate.pm:
pkgsrc does not avoid the command line pkg-config on 64-bit Solaris, so the
negotiated plugin there is expected to be PkgConfig::CommandLine, not
PkgConfig::PP.

--- t/alien_build_plugin_pkgconfig_negotiate__pick.t.orig	2026-12-21 02:19:58.000000000 +0000
+++ t/alien_build_plugin_pkgconfig_negotiate__pick.t
@@ -181,7 +181,7 @@ subtest 'CommandLine' => sub {
 
       is(
         Alien::Build::Plugin::PkgConfig::Negotiate->pick,
-        'PkgConfig::PP',
+        'PkgConfig::CommandLine',
       );
 
     };
