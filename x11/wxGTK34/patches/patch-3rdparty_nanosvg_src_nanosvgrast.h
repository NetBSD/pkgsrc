$NetBSD: patch-3rdparty_nanosvg_src_nanosvgrast.h,v 1.1 2026/12/27 19:19:03 wiz Exp $

In file included from ./src/generic/bmpsvg.cpp:305:
./src/generic/../../3rdparty/nanosvg/src/nanosvgrast.h: In function 'float nsvg__clampf(float, float, float)':
./src/generic/../../3rdparty/nanosvg/src/nanosvgrast.h:961:13: error: 'isnan' was not declared in this scope; did you mean 'std::isnan'?
  961 |         if (isnan(a))
      |             ^~~~~
      |             std::isnan

--- 3rdparty/nanosvg/src/nanosvgrast.h.orig	2026-12-27 18:39:00.959939498 +0000
+++ 3rdparty/nanosvg/src/nanosvgrast.h
@@ -958,7 +958,7 @@ static float nsvg__clampf(float a, float mn, float mx)
 }
 
 static float nsvg__clampf(float a, float mn, float mx) {
-	if (isnan(a))
+	if (std::isnan(a))
 		return mn;
 	return a < mn ? mn : (a > mx ? mx : a);
 }
