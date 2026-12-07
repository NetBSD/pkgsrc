$NetBSD: patch-pandas___libs_window_aggregations.pyx,v 1.5 2026/12/07 11:03:02 adam Exp $

On NetBSD, isnan, signbit and sqrt cannot be imported from "libc", because even
though <math.h> is included, Python.h later includes <cmath> which in turn
#undef's all the relevant definitions from <math.h>, forcing the use of the
std:: variants of those functions.

Submitted upstream:
https://github.com/pandas-dev/pandas/pull/51049

--- pandas/_libs/window/aggregations.pyx.orig	2026-11-30 16:43:57.000000000 +0000
+++ pandas/_libs/window/aggregations.pyx
@@ -22,6 +22,10 @@ from numpy cimport (
     ndarray,
 )
 
+cdef extern from "<cmath>" namespace "std":
+    int isnan(float64_t) nogil
+    float64_t sqrt(float64_t x) nogil
+
 cnp.import_array()
 
 import cython
@@ -1384,7 +1388,6 @@ cdef int64_t bisect_left(
             hi = mid
     return lo
 
-from libc.math cimport isnan
 
 # Prior version of moving maximum / minimum code taken from Bottleneck
 # Licence at LICENSES/BOTTLENECK_LICENCE
