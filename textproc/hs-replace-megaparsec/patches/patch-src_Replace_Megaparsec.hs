$NetBSD: patch-src_Replace_Megaparsec.hs,v 1.1 2026/12/31 14:27:12 pho Exp $

Fix build with megaparsec-10.0.

--- src/Replace/Megaparsec.hs.orig	2026-12-31 14:23:43.769104211 +0000
+++ src/Replace/Megaparsec.hs
@@ -361,7 +361,7 @@ anyTill
     -> m (Tokens s, a) -- ^ parser
 anyTill sep = do
     (as, end) <- manyTill_ anySingle sep
-    pure (tokensToChunk (Proxy::Proxy s) as, end)
+    pure (tokensToChunk @s as, end)
 {-# INLINE [1] anyTill #-}
 #if MIN_VERSION_GLASGOW_HASKELL(8,8,1,0)
 {-# RULES "anyTill/ByteString" [2]
@@ -425,7 +425,7 @@ sepCap
     :: forall e s m a. (MonadParsec e s m)
     => m a -- ^ The pattern matching parser @sep@
     -> m [Either (Tokens s) a] -- ^ parser
-sepCap sep = (fmap.fmap) (first $ tokensToChunk (Proxy::Proxy s))
+sepCap sep = (fmap.fmap) (first $ tokensToChunk @s)
              $ fmap sequenceLeft
              $ many $ fmap Right (try nonZeroSep) <|> fmap Left anySingle
   where
