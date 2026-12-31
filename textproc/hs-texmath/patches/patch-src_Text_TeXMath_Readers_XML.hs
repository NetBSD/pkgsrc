$NetBSD: patch-src_Text_TeXMath_Readers_XML.hs,v 1.1 2026/12/31 07:40:34 pho Exp $

Fix build with fast-xml-0.3.

--- src/Text/TeXMath/Readers/XML.hs.orig	2026-12-31 05:56:12.513871697 +0000
+++ src/Text/TeXMath/Readers/XML.hs
@@ -38,9 +38,9 @@ parseXMLElement t =
     src = encodeUtf8 (dropXmlDecl t)
     opts = X.defaultParseOptions { X.optExtraEntities = extraEntities }
 
-extraEntities :: M.Map B.ByteString B.ByteString
+extraEntities :: M.Map B.ByteString X.EntityText
 extraEntities = M.fromList
-  [ (encodeUtf8 k, encodeUtf8 v) | (k, v) <- M.toList entityList ]
+  [ (encodeUtf8 k, X.entityText v) | (k, v) <- M.toList entityList ]
 
 -- The text is already decoded, so the XML declaration, which may name
 -- another encoding, is dropped before parsing the UTF-8 bytes. The line
