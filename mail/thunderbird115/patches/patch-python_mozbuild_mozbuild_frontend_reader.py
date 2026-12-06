$NetBSD: patch-python_mozbuild_mozbuild_frontend_reader.py,v 1.1 2026/12/06 13:15:38 wiz Exp $

Support Python > 3.10.

--- python/mozbuild/mozbuild/frontend/reader.py.orig
+++ python/mozbuild/mozbuild/frontend/reader.py
@@ -477,7 +477,7 @@
             return c(
                 ast.Subscript(
                     value=c(ast.Name(id=self._global_name, ctx=ast.Load())),
-                    slice=c(ast.Index(value=c(ast.Str(s=node.id)))),
+                    slice=c(ast.Constant(value=node.id)),
                     ctx=node.ctx,
                 )
             )
@@ -1019,11 +1019,11 @@
             value = node.value
             if isinstance(value, ast.List):
                 for v in value.elts:
-                    assert isinstance(v, ast.Str)
-                    yield v.s
+                    assert isinstance(v, ast.Constant)
+                    yield v.value
             else:
-                assert isinstance(value, ast.Str)
-                yield value.s
+                assert isinstance(value, ast.Constant)
+                yield value.value
 
         assignments = []
 
