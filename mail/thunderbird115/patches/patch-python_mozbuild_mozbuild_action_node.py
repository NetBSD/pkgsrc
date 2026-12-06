$NetBSD: patch-python_mozbuild_mozbuild_action_node.py,v 1.1 2026/12/06 14:59:04 wiz Exp $

The pipes module was removed in Python 3.13. Use shlex.quote, the
documented replacement.

--- python/mozbuild/mozbuild/action/node.py.orig
+++ python/mozbuild/mozbuild/action/node.py
@@ -2,7 +2,7 @@
 # License, v. 2.0. If a copy of the MPL was not distributed with this
 # file, You can obtain one at http://mozilla.org/MPL/2.0/.
 
-import pipes
+import shlex
 import subprocess
 import sys
 
@@ -47,7 +47,7 @@
     """
 
     try:
-        printable_cmd = " ".join(pipes.quote(arg) for arg in node_cmd_list)
+        printable_cmd = " ".join(shlex.quote(arg) for arg in node_cmd_list)
         print('Executing "{}"'.format(printable_cmd), file=sys.stderr)
         sys.stderr.flush()
