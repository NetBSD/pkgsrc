$NetBSD: patch-lib_hcrypto_libtommath_bn__mp__read__radix.c,v 1.1 2026/12/17 06:09:28 riastradh Exp $

Fix ctype(3) abuse.

--- lib/hcrypto/libtommath/bn_mp_read_radix.c.orig	2022-09-15 23:54:19.000000000 +0000
+++ lib/hcrypto/libtommath/bn_mp_read_radix.c
@@ -48,7 +48,7 @@ int mp_read_radix (mp_int * a, const cha
      * this allows numbers like 1AB and 1ab to represent the same  value
      * [e.g. in hex]
      */
-    ch = (char) ((radix < 36) ? toupper (*str) : *str);
+    ch = (char) ((radix < 36) ? toupper ((unsigned char) *str) : *str);
     for (y = 0; y < 64; y++) {
       if (ch == mp_s_rmap[y]) {
          break;
