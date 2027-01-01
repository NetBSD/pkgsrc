$NetBSD: patch-src_Language_Haskell_Meta_Settings.hs,v 1.1 2027/01/01 05:21:00 pho Exp $

Update for GHC 9.14: https://github.com/zacwood9/ghc-hs-meta/pull/15

--- src/Language/Haskell/Meta/Settings.hs.orig	2001-09-09 01:46:40.000000000 +0000
+++ src/Language/Haskell/Meta/Settings.hs
@@ -9,6 +9,10 @@ module Language.Haskell.Meta.Settings (b
 
 {- ORMOLU_DISABLE -}
 
+#if MIN_VERSION_ghc(9, 14, 0)
+import GHC.Unit.Types (stringToUnitId)
+#endif
+
 #if MIN_VERSION_ghc(9,0,0)
 import GHC.Settings.Config
 import GHC.Driver.Session
@@ -98,6 +102,9 @@ fakeSettings = Settings
   , sTargetPlatform=platform
   , sPlatformMisc=platformMisc
   , sToolSettings=toolSettings
+#if MIN_VERSION_ghc(9, 14, 0)
+  , sUnitSettings=unitSettings
+#endif
   }
 #elif MIN_VERSION_ghc(8, 10, 0)
   { sGhcNameVersion=ghcNameVersion
@@ -168,6 +175,9 @@ fakeSettings = Settings
     platformConstants =
       PlatformConstants{pc_DYNAMIC_BY_DEFAULT=False,pc_WORD_SIZE=8}
 #endif
+#if MIN_VERSION_ghc(9, 14, 0)
+    unitSettings = UnitSettings { unitSettings_baseUnitId = stringToUnitId "" }
+#endif
 
 #if MIN_VERSION_ghc(9, 6, 0)
 applyFakeLlvmConfig :: a -> a
