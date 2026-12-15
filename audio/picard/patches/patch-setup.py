$NetBSD: patch-setup.py,v 1.3 2026/12/15 10:34:01 wiz Exp $

Don't selectively install app store data.

--- setup.py.orig	2026-12-01 13:03:34.807964800 +0000
+++ setup.py
@@ -185,7 +185,7 @@ class picard_build(build):
             )
 
             self.run_command('build_appxmanifest')
-        elif sys.platform not in {'darwin', 'haiku', 'win32'}:
+        elif True: # sys.platform not in {'darwin', 'haiku', 'win32'}:
             self.run_command('build_appdata')
             self.run_command('build_desktop_file')
         super().run()
@@ -748,7 +748,7 @@ def make_executable(filename):
     os.chmod(filename, os.stat(filename).st_mode | stat.S_IEXEC)
 
 
-if sys.platform not in {'darwin', 'haiku', 'win32'}:
+if True: # sys.platform not in {'darwin', 'haiku', 'win32'}:
     args['data_files'].append(('share/applications', [PICARD_DESKTOP_NAME]))
     args['data_files'].append(('share/icons/hicolor/scalable/apps', ['resources/%s.svg' % PICARD_APP_ID]))
     for size in (16, 24, 32, 48, 128, 256):
