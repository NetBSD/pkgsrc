$NetBSD: patch-qpy_QtCore_qpycore_pyqtslot.cpp,v 1.1 2026/12/24 22:30:26 wiz Exp $

Fix the build with Python 3.15, which removed PyWeakref_GetObject().

Backport the relevant parts of the upstream 5.15.12 fix, plus a local
declaration of PyWeakref_GetRef() that is needed because the function
was only added to the limited API in Python 3.13, while PyQt5 is built
against an earlier version of the limited API (where it is not declared
by the Python headers, but is exported by libpython).

--- qpy/QtCore/qpycore_pyqtslot.cpp.orig	2024-07-13 09:45:29.057717600 +0000
+++ qpy/QtCore/qpycore_pyqtslot.cpp
@@ -23,6 +23,11 @@
 #include "qpycore_chimera.h"
 #include "qpycore_pyqtslot.h"
 
+#if PY_VERSION_HEX >= 0x030f0000
+#  if !defined(Py_LIMITED_API) || Py_LIMITED_API+0 < 0x030D0000
+extern "C" PyAPI_FUNC(int) PyWeakref_GetRef(PyObject *ref, PyObject **pobj);
+#  endif
+#endif
 
 // Create the slot for an unbound method.
 PyQtSlot::PyQtSlot(PyObject *method, PyObject *type,
@@ -101,7 +106,9 @@ PyQtSlot::Result PyQtSlot::invoke(void **qargs, PyObje
     else
     {
         // Use the value we have if one wasn't supplied.
-        if (!self)
+        if (self)
+            Py_INCREF(self);
+        else
             self = instance();
 
         // If self is NULL then we didn't have a method in the first place.
@@ -112,12 +119,18 @@ PyQtSlot::Result PyQtSlot::invoke(void **qargs, PyObje
 
         // See if the instance has gone (which isn't an error).
         if (self == Py_None)
+        {
+            Py_DECREF(self);
             return PyQtSlot::Ignored;
+        }
 
         // If the receiver wraps a C++ object then ignore the call if it no
         // longer exists.
         if (!no_receiver_check && PyObject_TypeCheck(self, sipSimpleWrapper_Type) && !sipGetAddress((sipSimpleWrapper *)self))
+        {
+            Py_DECREF(self);
             return PyQtSlot::Ignored;
+        }
 
         sipMethodDef callable_m;
 
@@ -128,6 +141,7 @@ PyQtSlot::Result PyQtSlot::invoke(void **qargs, PyObje
 #endif
 
         callable = sipFromMethod(&callable_m);
+        Py_DECREF(self);
     }
 
     // Convert the C++ arguments to Python objects.
@@ -188,12 +202,16 @@ bool PyQtSlot::operator==(PyObject *callable) const
         if (other)
             return false;
 
-        return (mfunc == callable_m.pm_function
-                && instance() == callable_m.pm_self
+        PyObject *instance_obj = instance();
+        bool res = (mfunc == callable_m.pm_function
+                && instance_obj == callable_m.pm_self
 #if PY_MAJOR_VERSION < 3
                 && mclass == callable_m.pm_class
 #endif
                 );
+        Py_XDECREF(instance_obj);
+
+        return res;
     }
 
     if (!other)
@@ -214,14 +232,30 @@ bool PyQtSlot::operator==(PyObject *callable) const
 }
 
 
-// Get the instance object.
+// Get a strong reference to the instance object, otherwise return NULL or a
+// strong reference to Py_None.
 PyObject *PyQtSlot::instance() const
 {
+    PyObject *instance_obj;
+
     // Use the weak reference if possible.
     if (mself_wr)
-        return PyWeakref_GetObject(mself_wr);
+    {
+#if PY_VERSION_HEX >= 0x030f0000
+        if (PyWeakref_GetRef(mself_wr, &instance_obj) < 0)
+            instance_obj = NULL;
+#else
+        instance_obj = PyWeakref_GetObject(mself_wr);
+        Py_XINCREF(instance_obj);
+#endif
+    }
+    else
+    {
+        instance_obj = mself;
+        Py_XINCREF(instance_obj);
+    }
 
-    return mself;
+    return instance_obj;
 }
 
 
