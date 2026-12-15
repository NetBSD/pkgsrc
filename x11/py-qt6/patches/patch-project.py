$NetBSD: patch-project.py,v 1.3 2026/12/15 10:25:40 wiz Exp $

Backport Python 3.15 support from 6.12.

Accept license for pkgsrc.

--- project.py.orig	2026-03-24 17:25:28.848577000 +0000
+++ project.py
@@ -105,6 +105,17 @@ del find_qt
 
         return dunder_init
 
+    def _get_limited_abi_version_str(self):
+        """ Return the version of the limited ABI to be used. """
+
+        # We use PyWeakref_GetObject() which was removed from the limited API
+        # in Python v3.15.  It's replacement, PyWeakref_GetRef() was added to
+        # the limited ABI in Python v3.13.
+        if sys.hexversion >= 0x030f0000:
+            return '0x030d0000'
+
+        return super()._get_limited_abi_version_str()
+
     def get_options(self):
         """ Return the sequence of configurable options. """
 
@@ -160,11 +171,8 @@ del find_qt
                     "Qt v6 is required, not v{0}".format(
                             self.builder.qt_version_str))
 
-        # Automatically confirm the license if there might not be a command
-        # line option to do so.
-        if tool == 'pep517':
-            self.confirm_license = True
-
+        # Accept license automatically (handled by pkgsrc license framework)
+        self.confirm_license = True
         self._check_license()
 
         # Handle the platform tag.
