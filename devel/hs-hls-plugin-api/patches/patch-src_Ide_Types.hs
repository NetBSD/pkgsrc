$NetBSD: patch-src_Ide_Types.hs,v 1.1 2027/01/01 04:03:14 pho Exp $

Fix build with some-1.1.

--- src/Ide/Types.hs.orig	2027-01-01 03:35:10.064203145 +0000
+++ src/Ide/Types.hs
@@ -76,11 +76,13 @@ import           Data.Default
 import           Data.Dependent.Map            (DMap)
 import qualified Data.Dependent.Map            as DMap
 import qualified Data.DList                    as DList
+import           Data.EqP
 import           Data.GADT.Compare
 import           Data.Hashable                 (Hashable)
 import           Data.HashMap.Strict           (HashMap)
 import qualified Data.HashMap.Strict           as HashMap
 import           Data.Kind                     (Type)
+import           Data.OrdP
 import           Data.List.Extra               (find, sortOn)
 import           Data.List.NonEmpty            (NonEmpty (..), toList)
 import qualified Data.Map                      as Map
@@ -997,15 +999,45 @@ instance PluginNotificationMethod Method
 
 -- | Methods which have a PluginMethod instance
 data IdeMethod (m :: Method ClientToServer Request) = PluginRequestMethod m => IdeMethod (SMethod m)
+instance Eq (IdeMethod m) where
+  (==) = defaultEq
+instance EqP IdeMethod where
+  eqp (IdeMethod a) (IdeMethod b) =
+      case gcompare a b of
+        GEQ -> True
+        _   -> False
 instance GEq IdeMethod where
   geq (IdeMethod a) (IdeMethod b) = geq a b
+instance Ord (IdeMethod m) where
+  compare = defaultCompare
+instance OrdP IdeMethod where
+  comparep (IdeMethod a) (IdeMethod b) =
+      case gcompare a b of
+        GLT -> LT
+        GEQ -> EQ
+        GGT -> GT
 instance GCompare IdeMethod where
   gcompare (IdeMethod a) (IdeMethod b) = gcompare a b
 
 -- | Methods which have a PluginMethod instance
 data IdeNotification (m :: Method ClientToServer Notification) = PluginNotificationMethod m => IdeNotification (SMethod m)
+instance Eq (IdeNotification m) where
+  (==) = defaultEq
+instance EqP IdeNotification where
+  eqp (IdeNotification a) (IdeNotification b) =
+      case gcompare a b of
+        GEQ -> True
+        _   -> False
 instance GEq IdeNotification where
   geq (IdeNotification a) (IdeNotification b) = geq a b
+instance Ord (IdeNotification m) where
+  compare = defaultCompare
+instance OrdP IdeNotification where
+  comparep (IdeNotification a) (IdeNotification b) =
+      case gcompare a b of
+        GLT -> LT
+        GEQ -> EQ
+        GGT -> GT
 instance GCompare IdeNotification where
   gcompare (IdeNotification a) (IdeNotification b) = gcompare a b
 
