$NetBSD: patch-pylib_gyp_generator_ninja.py,v 1.1 2026/12/09 17:45:31 wiz Exp $

Force platform libtool on Darwin, as the make generator does.  A libtool
first in PATH, such as the one pkgsrc installs, does not take -static.

--- pylib/gyp/generator/ninja.py.orig
+++ pylib/gyp/generator/ninja.py
@@ -2196,7 +2196,7 @@
       'alink',
       description='LIBTOOL-STATIC $out, POSTBUILDS',
       command='rm -f $out && '
-              './gyp-mac-tool filter-libtool libtool $libtool_flags '
+              './gyp-mac-tool filter-libtool /usr/bin/libtool $libtool_flags '
               '-static -o $out $in'
               '$postbuilds')
     master_ninja.rule(
