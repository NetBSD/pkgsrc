$NetBSD: patch-src_Message.cpp,v 1.1 2027/01/01 09:07:41 kim Exp $

The ctype(3) functions need an unsigned char or EOF. NetBSD 11 aborts on
other values.

https://github.com/znc/znc/commit/942e458bf5267402843965876216d44d69c34d03

--- src/Message.cpp.orig	2026-09-13 00:00:00.000000000 +0000
+++ src/Message.cpp
@@ -254,8 +254,9 @@
 }
 
 void CMessage::InitType() {
-    if (m_sCommand.length() == 3 && isdigit(m_sCommand[0]) &&
-        isdigit(m_sCommand[1]) && isdigit(m_sCommand[2])) {
+    if (m_sCommand.length() == 3 && isdigit((unsigned char)m_sCommand[0]) &&
+        isdigit((unsigned char)m_sCommand[1]) &&
+        isdigit((unsigned char)m_sCommand[2])) {
         m_eType = Type::Numeric;
     } else if (m_sCommand.Equals("PRIVMSG")) {
         CString sParam = GetParam(1);
