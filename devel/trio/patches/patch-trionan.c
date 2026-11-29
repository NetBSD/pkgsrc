$NetBSD: patch-trionan.c,v 1.1 2026/11/29 16:37:39 nia Exp $

ld: .libs/trionan.o: in function `trio_fpclassify_and_signbit':
trionan.c:811:(.text+0x86): undefined reference to `c99_fpclassify_and_signbit'
ld: .libs/libtrio.so.1.1.0: hidden symbol `c99_fpclassify_and_signbit' isn't defined
ld: final link failed: bad value

--- trionan.c.orig	2026-11-29 14:24:19.246522191 +0000
+++ trionan.c
@@ -427,7 +427,7 @@ TRIO_ARGS1((number),
 
 #if defined(TRIO_FUNC_C99_FPCLASSIFY_AND_SIGNBIT)
 
-TRIO_PRIVATE_NAN TRIO_INLINE int
+TRIO_PRIVATE_NAN static TRIO_INLINE int
 c99_fpclassify_and_signbit
 TRIO_ARGS2((number, is_negative),
 	   double number,
