$NetBSD: patch-core_libs_rawengine_libraw_src_utils_read__utils.cpp,v 1.2 2026/11/30 09:54:11 wiz Exp $

digikam-9.2.0/core/libs/rawengine/libraw/src/utils/read_utils.cpp: In function 'float libraw_int_to_float(int)':
digikam-9.2.0/core/libs/rawengine/libraw/src/utils/read_utils.cpp:90:7: error: 'isnan' was not declared in this scope; did you mean 'std::isnan'?
   90 |   if (isnan(u.f) || isinf(u.f))
      |       ^~~~~
      |       std::isnan
In file included from digikam-9.2.0/core/libs/dngwriter/extra/dng_sdk/dng_utils.h:14,
                 from digikam-9.2.0/core/libs/dngwriter/extra/dng_sdk/dng_stream.h:26,
                 from digikam-9.2.0/core/libs/rawengine/libraw/libraw/libraw_datastream.h:83,
                 from digikam-9.2.0/core/libs/rawengine/libraw/libraw/libraw.h:77,
                 from digikam-9.2.0/core/libs/rawengine/libraw/src/utils/../../internal/dcraw_defs.h:22,
                 from digikam-9.2.0/core/libs/rawengine/libraw/src/utils/read_utils.cpp:19:
/usr/include/g++/cmath:1196:5: note: 'std::isnan' declared here
 1196 |     isnan(_Tp)
      |     ^~~~~
digikam-9.2.0/core/libs/rawengine/libraw/src/utils/read_utils.cpp:90:21: error: 'isinf' was not declared in this scope; did you mean 'std::isinf'?
   90 |   if (isnan(u.f) || isinf(u.f))
      |                     ^~~~~
      |                     std::isinf
/usr/include/g++/cmath:1169:5: note: 'std::isinf' declared here
 1169 |     isinf(_Tp)
      |     ^~~~~
digikam-9.2.0/core/libs/rawengine/libraw/src/utils/read_utils.cpp: In member function 'double LibRaw::getreal(int)':
digikam-9.2.0/core/libs/rawengine/libraw/src/utils/read_utils.cpp:129:9: error: 'isnan' was not declared in this scope; did you mean 'std::isnan'?
  129 |     if (isnan(u.d) || isinf(u.d))
      |         ^~~~~
      |         std::isnan
/usr/include/g++/cmath:1196:5: note: 'std::isnan' declared here
 1196 |     isnan(_Tp)
      |     ^~~~~
digikam-9.2.0/core/libs/rawengine/libraw/src/utils/read_utils.cpp:129:23: error: 'isinf' was not declared in this scope; did you mean 'std::isinf'?
  129 |     if (isnan(u.d) || isinf(u.d))
      |                       ^~~~~
      |                       std::isinf

https://bugs.kde.org/show_bug.cgi?id=529631

--- core/libs/rawengine/libraw/src/utils/read_utils.cpp.orig	2026-11-30 09:30:49.696911496 +0000
+++ core/libs/rawengine/libraw/src/utils/read_utils.cpp
@@ -87,7 +87,7 @@ float libraw_int_to_float(int i)
     float f;
   } u;
   u.i = i;
-  if (isnan(u.f) || isinf(u.f))
+  if (std::isnan(u.f) || std::isinf(u.f))
 	  return 0.f;
   return u.f;
 }
@@ -126,7 +126,7 @@ double LibRaw::getreal(int type)
     rev = 7 * ((order == 0x4949) == (ntohs(0x1234) == 0x1234));
     for (i = 0; i < 8; i++)
       u.c[i ^ rev] = fgetc(ifp);
-    if (isnan(u.d) || isinf(u.d))
+    if (std::isnan(u.d) || std::isinf(u.d))
       return 0.f;
     return u.d;
   default:
