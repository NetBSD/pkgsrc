$NetBSD: patch-xml-light_Text_Pandoc_XML_Light.hs,v 1.1 2026/12/31 09:47:53 pho Exp $

Fix build with fast-xml-0.3.

--- xml-light/Text/Pandoc/XML/Light.hs.orig	2026-12-31 09:19:57.955682646 +0000
+++ xml-light/Text/Pandoc/XML/Light.hs
@@ -194,7 +194,7 @@ parseOptions :: M.Map T.Text T.Text -> X
 parseOptions entityMap =
   X.defaultParseOptions
     { X.optExtraEntities =
-        M.fromDistinctAscList [ (TE.encodeUtf8 k, TE.encodeUtf8 v)
+        M.fromDistinctAscList [ (TE.encodeUtf8 k, X.entityText v)
                               | (k, v) <- M.toAscList entityMap ] }
 
 -- | The input as UTF-8. The text has already been decoded, so an
