$NetBSD: patch-qpy_QtCore_qpycore__qobject__helpers.cpp,v 1.1 2026/12/15 10:25:40 wiz Exp $

Backport Python 3.15 support from 6.12.

--- qpy/QtCore/qpycore_qobject_helpers.cpp.orig	2026-12-15 06:00:59.317767516 +0000
+++ qpy/QtCore/qpycore_qobject_helpers.cpp
@@ -50,7 +50,7 @@ const QMetaObject *qpycore_qobject_metaobject(sipSimpl
 const QMetaObject *qpycore_qobject_metaobject(sipSimpleWrapper *pySelf,
         sipTypeDef *base)
 {
-    sipWrapperType *wt = (pySelf ? (sipWrapperType *)Py_TYPE(pySelf) : 0);
+    sipWrapperType *wt = (pySelf ? (sipWrapperType *)Py_TYPE((PyObject *)pySelf) : 0);
 
     return qpycore_get_qmetaobject(wt, base);
 }
@@ -64,7 +64,8 @@ int qpycore_qobject_qt_metacall(sipSimpleWrapper *pySe
     if (!pySelf)
         return -1;
 
-    return qt_metacall_worker(pySelf, Py_TYPE(pySelf), base, _c, _id, _a);
+    return qt_metacall_worker(pySelf, Py_TYPE((PyObject *)pySelf), base, _c,
+            _id, _a);
 }
 
 
@@ -220,10 +221,10 @@ bool qpycore_qobject_qt_metacast(sipSimpleWrapper *pyS
 
     // We only need to look at the MRO if the object is a wrapped type (rather
     // than a user sub-class).
-    if (base_pytype != Py_TYPE(pySelf))
+    if (base_pytype != Py_TYPE((PyObject *)pySelf))
     {
-        PyObject *mro = PyObject_GetAttr((PyObject *)Py_TYPE(pySelf),
-                qpycore_dunder_mro);
+        PyObject *mro = PyObject_GetAttr(
+                (PyObject *)Py_TYPE((PyObject *)pySelf), qpycore_dunder_mro);
         Q_ASSERT(mro);
 
         for (Py_ssize_t i = 0; i < PyTuple_Size(mro); ++i)
