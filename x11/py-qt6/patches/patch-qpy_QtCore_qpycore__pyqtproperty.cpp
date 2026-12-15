$NetBSD: patch-qpy_QtCore_qpycore__pyqtproperty.cpp,v 1.1 2026/12/15 10:25:40 wiz Exp $

Backport Python 3.15 support from 6.12.

--- qpy/QtCore/qpycore_pyqtproperty.cpp.orig	2026-12-15 05:59:52.144796217 +0000
+++ qpy/QtCore/qpycore_pyqtproperty.cpp
@@ -511,7 +511,7 @@ static qpycore_pyqtProperty *clone(qpycore_pyqtPropert
 static qpycore_pyqtProperty *clone(qpycore_pyqtProperty *orig)
 {
     qpycore_pyqtProperty *pp = (qpycore_pyqtProperty *)PyType_GenericNew(
-            Py_TYPE(orig), 0, 0);
+            Py_TYPE((PyObject *)orig), 0, 0);
 
     if (pp)
     {
