$NetBSD: patch-third__party_python_typing_extensions_typing_extensions.py,v 1.1 2026/12/06 20:06:19 wiz Exp $

Fix build with Python 3.14+, which removed typing.no_type_check_decorator.
The vendored typing_extensions re-exported it unconditionally at import
time, so build steps importing it (the aboutNetErrorCodes.js generator via
fluent.syntax) died with AttributeError. Provide a no-op fallback.

--- third_party/python/typing_extensions/typing_extensions.py.orig
+++ third_party/python/typing_extensions/typing_extensions.py
@@ -3638,4 +3638,8 @@
 ValuesView = typing.ValuesView
 cast = typing.cast
 no_type_check = typing.no_type_check
-no_type_check_decorator = typing.no_type_check_decorator
+if hasattr(typing, "no_type_check_decorator"):
+    no_type_check_decorator = typing.no_type_check_decorator
+else:
+    def no_type_check_decorator(decorator):
+        return decorator
