$NetBSD: patch-src_auth.c,v 1.1 2027/01/01 10:39:02 schwarz Exp $

getrandom() does not exist on MacOS.

--- src/auth.c.orig	2026-12-31 19:01:04.000000000 +0100
+++ src/auth.c	2026-12-31 19:02:33.000000000 +0100
@@ -131,6 +131,21 @@
    int i;
 
    /* Use POSIX getrandom() - available since POSIX.1-2013 */
+   /* on MacOS, use arc4random_buf() instead (from stdlib.h) */
+
+#if defined(__APPLE__)
+   arc4random_buf(random_bytes, sizeof(random_bytes));
+   nonce[0] = '"';
+   /* Convert to hex string */
+   for (i = 0; i < 16; i++) {
+      nonce[1 + i*2] = hexchars[(random_bytes[i] >> 4) & 0x0f];
+      nonce[1 + i*2 + 1] = hexchars[random_bytes[i] & 0x0f];
+   }
+   nonce[33] = '"';
+   nonce[34] = '\0';
+
+#else
+
    if (getrandom(random_bytes, sizeof(random_bytes), 0) == sizeof(random_bytes)) {
       nonce[0] = '"';
       /* Convert to hex string */
@@ -149,6 +164,7 @@
       sprintf(nonce, "\"%8.8lx%8.8lx%8.8x%8.8x\"",
               (long)tv.tv_sec, (long)tv.tv_usec, rand(), rand() );
    }
+#endif
 
    DEBUGC(DBCLASS_AUTH, "created nonce=%s", nonce);
    return nonce;
