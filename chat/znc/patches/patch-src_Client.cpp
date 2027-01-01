$NetBSD: patch-src_Client.cpp,v 1.1 2027/01/01 09:07:41 kim Exp $

The ctype(3) functions need an unsigned char or EOF. NetBSD 11 aborts on
other values.

https://github.com/znc/znc/commit/942e458bf5267402843965876216d44d69c34d03

--- src/Client.cpp.orig	2026-09-13 00:00:00.000000000 +0000
+++ src/Client.cpp
@@ -792,7 +792,7 @@
 
     const char* p = sIdentifier.c_str();
     while (*p) {
-        if (*p != '_' && *p != '-' && !isalnum(*p)) {
+        if (*p != '_' && *p != '-' && !isalnum((unsigned char)*p)) {
             return false;
         }
 
