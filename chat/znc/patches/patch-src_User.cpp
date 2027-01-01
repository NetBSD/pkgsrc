$NetBSD: patch-src_User.cpp,v 1.1 2027/01/01 09:07:41 kim Exp $

The ctype(3) functions need an unsigned char or EOF. NetBSD 11 aborts on
other values.

https://github.com/znc/znc/commit/942e458bf5267402843965876216d44d69c34d03

--- src/User.cpp.orig	2026-09-13 00:00:00.000000000 +0000
+++ src/User.cpp
@@ -921,7 +921,8 @@
     }
 
     while (*p) {
-        if (*p != '@' && *p != '.' && *p != '-' && *p != '_' && !isalnum(*p)) {
+        if (*p != '@' && *p != '.' && *p != '-' && *p != '_' &&
+            !isalnum((unsigned char)*p)) {
             return false;
         }
 
@@ -1400,7 +1401,7 @@
 bool CUser::SetLanguage(const CString& s) {
     // They look like ru-RU
     for (char c : s) {
-        if (isalpha(c) || c == '-' || c == '_') {
+        if (isalpha((unsigned char)c) || c == '-' || c == '_') {
         } else {
             return false;
         }
