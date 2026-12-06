$NetBSD: patch-third__party_python_pyparsing_pyparsing.py,v 1.1 2026/12/06 13:15:38 wiz Exp $

Support Python > 3.10.

--- third_party/python/pyparsing/pyparsing.py.orig
+++ third_party/python/pyparsing/pyparsing.py
@@ -105,7 +105,10 @@
 import sys
 import warnings
 import re
-import sre_constants
+try:
+    import sre_constants
+except ImportError:
+    import re._constants as sre_constants
 import collections
 import pprint
 import traceback
