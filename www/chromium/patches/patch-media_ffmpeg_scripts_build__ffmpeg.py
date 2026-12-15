$NetBSD: patch-media_ffmpeg_scripts_build__ffmpeg.py,v 1.37 2026/12/15 19:45:06 kikadf Exp $

* Part of patchset to build chromium on NetBSD
* Based on OpenBSD's chromium patches, and
  pkgsrc's qt5-qtwebengine patches

--- media/ffmpeg/scripts/build_ffmpeg.py.orig	2026-12-02 00:03:02.000000000 +0000
+++ media/ffmpeg/scripts/build_ffmpeg.py
@@ -34,7 +34,7 @@ NDK_ROOT_DIR = os.path.abspath(
 SUCCESS_TOKEN = 'THIS_BUILD_WORKED'
 
 sys.path.append(os.path.join(CHROMIUM_ROOT_DIR, 'build'))
-import gn_helpers  # noqa: E402
+#import gn_helpers  # noqa: E402
 
 BRANDINGS = [
     'Chrome',
@@ -44,6 +44,9 @@ BRANDINGS = [
 ARCH_MAP = {
     'android': ['ia32', 'x64', 'arm-neon', 'arm64'],
     'linux': ['ia32', 'x64', 'noasm-x64', 'arm-neon', 'arm64', 'riscv64'],
+    'openbsd': ['x64', 'arm64', 'ia32'],
+    'freebsd': ['x64', 'arm64', 'ia32'],
+    'netbsd': ['x64', 'arm64', 'ia32'],
     'mac': ['x64', 'arm64'],
     'win': ['ia32', 'x64', 'arm64'],
 }
@@ -127,7 +130,7 @@ def PrintAndCheckCall(argv, *args, **kwa
 
 
 def GetDsoName(target_os, dso_name, dso_version):
-    if target_os in ('linux', 'linux-noasm', 'android'):
+    if target_os in ('linux', 'linux-noasm', 'android', 'openbsd', 'freebsd', 'netbsd'):
         return 'lib%s.so.%s' % (dso_name, dso_version)
     elif target_os == 'mac':
         return 'lib%s.%s.dylib' % (dso_name, dso_version)
@@ -541,7 +544,7 @@ def BuildFFmpeg(
     # removing <sys/sysctl.h> soon, so this is needed to silence a deprecation
     # #warning which will be converted to an error via -Werror.
     # There is also no prctl.h
-    if target_os in ['linux', 'linux-noasm']:
+    if target_os in ['linux', 'linux-noasm', 'openbsd', 'freebsd', 'netbsd']:
         pre_make_rewrites += [
             (
                 r'(#define HAVE_SYSCTL [01])',
@@ -730,6 +733,9 @@ def main(argv):
         'mac',
         'win',
         'all',
+        'openbsd',
+        'freebsd',
+        'netbsd',
     ):
         parser.print_help()
         return 1
@@ -816,7 +822,6 @@ def ConfigureAndBuild(
             '--disable-faan',
             '--disable-alsa',
             '--disable-iamf',
-            '--disable-checkasm',
             # Disable automatically detected external libraries. This prevents
             # automatic inclusion of things like hardware decoders. Each roll should
             # audit new [autodetect] configure options and add any desired options to
@@ -857,7 +862,7 @@ def ConfigureAndBuild(
             ]
         )
 
-    if target_os in ('linux', 'linux-noasm', 'android'):
+    if target_os in ('linux', 'linux-noasm', 'android', 'openbsd', 'freebsd', 'netbsd'):
         if target_arch == 'x64':
             if target_os == 'android':
                 configure_flags['Common'].extend(
@@ -976,11 +981,6 @@ def ConfigureAndBuild(
                 configure_flags['Common'].extend(
                     [
                         '--target-os=linux',
-                        '--sysroot='
-                        + os.path.join(
-                            CHROMIUM_ROOT_DIR,
-                            'build/linux/debian_bullseye_arm64-sysroot',
-                        ),
                     ]
                 )
             configure_flags['Common'].extend(
@@ -1113,7 +1113,7 @@ def ConfigureAndBuild(
         # typically be the system one, so explicitly configure use of Clang's
         # ld.lld, to ensure that things like cross-compilation and LTO work.
         # This does not work for ia32 and is always used on mac.
-        if target_arch != 'ia32' and target_os != 'mac':
+        if target_arch != 'ia32' and target_os != 'mac' and target_os != 'netbsd':
             configure_flags['Common'].append('--extra-ldflags=-fuse-ld=lld')
 
     # Should be run on Mac, unless we're cross-compiling on Linux.
