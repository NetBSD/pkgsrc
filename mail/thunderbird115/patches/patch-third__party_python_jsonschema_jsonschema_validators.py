$NetBSD: patch-third__party_python_jsonschema_jsonschema_validators.py,v 1.1 2026/12/06 13:15:38 wiz Exp $

Support Python > 3.10.

--- third_party/python/jsonschema/jsonschema/validators.py.orig
+++ third_party/python/jsonschema/jsonschema/validators.py
@@ -1037,7 +1037,7 @@
 
 def _match_subschema_keywords(value):
     for keyword in _SUBSCHEMAS_KEYWORDS:
-        if keyword in value:
+        if isinstance(value.get(keyword), str):
             yield keyword, value
 
 
