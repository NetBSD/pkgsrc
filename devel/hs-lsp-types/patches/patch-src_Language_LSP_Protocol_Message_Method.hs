$NetBSD: patch-src_Language_LSP_Protocol_Message_Method.hs,v 1.1 2026/12/31 20:16:59 pho Exp $

Fix build with some-1.1.

--- src/Language/LSP/Protocol/Message/Method.hs.orig	2026-12-31 19:58:02.881097797 +0000
+++ src/Language/LSP/Protocol/Message/Method.hs
@@ -9,9 +9,11 @@
 module Language.LSP.Protocol.Message.Method where
 
 import Data.Aeson.Types
+import Data.EqP (EqP(..))
 import Data.Function (on)
 import Data.GADT.Compare
 import Data.List (isPrefixOf)
+import Data.OrdP (OrdP(..))
 import Data.Proxy
 import Data.Type.Equality
 import GHC.Exts (Int (..), dataToTag#)
@@ -55,6 +57,11 @@ deriving via ViaJSON SomeMethod instance
 -- SMethod
 ---------------
 
+instance EqP SMethod where
+  eqp x y = case gcompare x y of
+    GEQ -> True
+    _   -> False
+
 -- This instance is written manually rather than derived to avoid a dependency
 -- on 'dependent-sum-template'.
 instance GEq SMethod where
@@ -63,6 +70,12 @@ instance GEq SMethod where
     GEQ -> Just Refl
     GGT -> Nothing
 
+instance OrdP SMethod where
+  comparep x y = case gcompare x y of
+    GLT -> LT
+    GEQ -> EQ
+    GGT -> GT
+
 -- This instance is written manually rather than derived to avoid a dependency
 -- on 'dependent-sum-template'.
 instance GCompare SMethod where
