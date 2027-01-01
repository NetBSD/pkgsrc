$NetBSD: patch-modules_palaver.cpp,v 1.1 2027/01/01 09:07:41 kim Exp $

The ctype(3) functions need an unsigned char or EOF. NetBSD 11 aborts on
other values.

--- modules/palaver.cpp.orig	2026-09-13 00:00:00.000000000 +0000
+++ modules/palaver.cpp
@@ -55,7 +55,7 @@
 	CString sEscaped;
 
 	for (const char& character : sString) {
-		if (isalpha(character) || isdigit(character)) {
+		if (isalpha((unsigned char)character) || isdigit((unsigned char)character)) {
 			sEscaped += character;
 		} else if (character == '\x00') {
 			sEscaped += "\\000";
