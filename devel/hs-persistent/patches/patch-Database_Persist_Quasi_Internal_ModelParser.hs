$NetBSD: patch-Database_Persist_Quasi_Internal_ModelParser.hs,v 1.1 2026/12/31 15:57:31 pho Exp $

Fix build with megaparsec-10.0 in a very hackish way... Its
indentation-sensitive parsing API has drastically changed but "persistent"
still relies on the old API. So resurrect the old code for now. This should
hopefully go away soonish.

--- Database/Persist/Quasi/Internal/ModelParser.hs.orig	2026-12-31 15:15:09.881465681 +0000
+++ Database/Persist/Quasi/Internal/ModelParser.hs
@@ -6,6 +6,7 @@
 {-# LANGUAGE LambdaCase #-}
 {-# LANGUAGE OverloadedStrings #-}
 {-# LANGUAGE TupleSections #-}
+{-# LANGUAGE MultiWayIf #-}
 
 module Database.Persist.Quasi.Internal.ModelParser
     ( SourceLoc (..)
@@ -59,6 +60,7 @@ import Database.Persist.Types.SourceSpan
 import Language.Haskell.TH.Syntax (Lift)
 import Text.Megaparsec
 import Text.Megaparsec.Char
+import Text.Megaparsec.State (Layout(..))
 import qualified Text.Megaparsec.Char.Lexer as L
 import qualified Text.Megaparsec.Stream as TMS
 
@@ -159,6 +161,7 @@ runConfiguredParser ps acc parser fp s =
             , -- for legacy compatibility, we treat each tab as a single unit of whitespace
               pstateTabWidth = pos1
             , pstateLinePrefix = ""
+            , pstateLayout = Layout 0 0 0
             }
     initialInternalState =
         State
@@ -767,7 +770,7 @@ getDcb = do
         Just lastDocumentablePos -> (sourceLine . fst) ptok <= sourceLine lastDocumentablePos
 
 extraBlock :: Parser Member
-extraBlock = L.indentBlock spaceConsumerN innerParser
+extraBlock = indentBlock spaceConsumerN innerParser
   where
     mkExtraBlockMember dcb (header, extraBlockLines) =
         MemberExtraBlock
@@ -783,7 +786,7 @@ extraBlock = L.indentBlock spaceConsumer
         dcb <- getDcb
         header <- extraBlockHeader
         pure $
-            L.IndentSome
+            IndentSome
                 Nothing
                 (return . mkExtraBlockMember dcb . (header,))
                 extraBlockLine
@@ -876,7 +879,7 @@ member =
 
 entityBlock :: Parser EntityBlock
 entityBlock = do
-    L.indentBlock spaceConsumerN innerParser
+    indentBlock spaceConsumerN innerParser
   where
     mkEntityBlock dcb (header, members) =
         EntityBlock
@@ -887,7 +890,7 @@ entityBlock = do
     innerParser = do
         dcb <- getDcb
         header <- entityHeader
-        pure $ L.IndentMany Nothing (return . mkEntityBlock dcb . (header,)) member
+        pure $ IndentMany Nothing (return . mkEntityBlock dcb . (header,)) member
 
 entitiesFromDocument :: Parser [EntityBlock]
 entitiesFromDocument = many entityBlock
@@ -981,3 +984,113 @@ parseSource ps mSourceLoc source =
         <$> parseEntities ps filepath (Text.unpack source)
   where
     filepath = maybe "" locFile mSourceLoc
+
+
+-- Resurrected from the old megaparsec.
+indentLevel :: (TraversableStream s, MonadParsec e s m) => m Pos
+indentLevel = sourceColumn <$> getSourcePos
+{-# INLINE indentLevel #-}
+
+incorrectIndent ::
+  (MonadParsec e s m) =>
+  -- | Desired ordering between reference level and actual level
+  Ordering ->
+  -- | Reference indentation level
+  Pos ->
+  -- | Actual indentation level
+  Pos ->
+  m a
+incorrectIndent ord ref _actual =
+  failure Nothing . Set.singleton . Indentation $
+    case ord of
+      GT -> IndentationGreaterThan ref
+      EQ -> IndentationEqualTo ref
+      _  -> error "shouldn't reach here"
+{-# INLINEABLE incorrectIndent #-}
+
+indentGuard ::
+  (TraversableStream s, MonadParsec e s m) =>
+  -- | How to consume indentation (white space)
+  m () ->
+  -- | Desired ordering between reference level and actual level
+  Ordering ->
+  -- | Reference indentation level
+  Pos ->
+  -- | Current column (indentation level)
+  m Pos
+indentGuard sc ord ref = do
+  sc
+  actual <- indentLevel
+  if compare actual ref == ord
+    then return actual
+    else incorrectIndent ord ref actual
+{-# INLINEABLE indentGuard #-}
+
+data IndentOpt m a b
+  = -- | Parse no indented tokens, just return the value
+    IndentNone a
+  | -- | Parse many indented tokens (possibly zero), use given indentation
+    -- level (if 'Nothing', use level of the first indented token); the
+    -- second argument tells how to get the final result, and the third
+    -- argument describes how to parse an indented token
+    IndentMany (Maybe Pos) ([b] -> m a) (m b)
+  | -- | Just like 'IndentMany', but requires at least one indented token to
+    -- be present
+    IndentSome (Maybe Pos) ([b] -> m a) (m b)
+
+indentBlock ::
+  (TraversableStream s, MonadParsec e s m, Token s ~ Char) =>
+  -- | How to consume indentation (white space)
+  m () ->
+  -- | How to parse “reference” token
+  m (IndentOpt m a b) ->
+  m a
+indentBlock sc r = do
+  sc
+  ref <- indentLevel
+  a <- r
+  case a of
+    IndentNone x -> x <$ sc
+    IndentMany indent f p -> do
+      mlvl <- (optional . try) (eol *> indentGuard sc GT ref)
+      done <- isJust <$> optional eof
+      case (mlvl, done) of
+        (Just lvl, False) ->
+          indentedItems ref (fromMaybe lvl indent) sc p >>= f
+        _ -> sc *> f []
+    IndentSome indent f p -> do
+      pos <- eol *> indentGuard sc GT ref
+      let lvl = fromMaybe pos indent
+      x <-
+        if
+          | pos <= ref -> incorrectIndent GT ref pos
+          | pos == lvl -> p
+          | otherwise -> incorrectIndent EQ lvl pos
+      xs <- indentedItems ref lvl sc p
+      f (x : xs)
+{-# INLINEABLE indentBlock #-}
+
+indentedItems ::
+  (TraversableStream s, MonadParsec e s m) =>
+  -- | Reference indentation level
+  Pos ->
+  -- | Level of the first indented item ('lookAhead'ed)
+  Pos ->
+  -- | How to consume indentation (white space)
+  m () ->
+  -- | How to parse indented tokens
+  m b ->
+  m [b]
+indentedItems ref lvl sc p = go
+  where
+    go = do
+      sc
+      pos <- indentLevel
+      done <- isJust <$> optional eof
+      if done
+        then return []
+        else
+          if
+            | pos <= ref -> return []
+            | pos == lvl -> (:) <$> p <*> go
+            | otherwise -> incorrectIndent EQ lvl pos
