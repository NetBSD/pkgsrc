$NetBSD: patch-hadrian_src_Settings_Builders_Cabal.hs,v 1.1 2026/12/29 09:19:59 pho Exp $

Under no circumstances we should build static GHCi objects because:

  1. The only case they need to be built is when we build GHC
     statically. We only do it for bootkits but not for regular
     builds. Bootkits don't need GHCi, so there's no point building them.

  2. We can't build them on Solaris when -fsplit-sections is enabled, which
     we enable. Solaris LD doesn't support linker scripts. Nothing fancy,
     like merging split sections back to their original form, can be done
     with that exotic linker.

This is more like pkgsrc-specific than a genuine defect of the upstream
code, so don't upstream this. There should ideally be a switch, such as
"ghciLibraries :: Bool" in Flavour.Type.Flavour to support our use case,
but... does anyone aside from pkgsrc want it?

--- hadrian/src/Settings/Builders/Cabal.hs.orig	2025-12-18 11:39:40.000000000 +0000
+++ hadrian/src/Settings/Builders/Cabal.hs
@@ -140,7 +140,7 @@ libraryArgs = do
     stage       <- getStage
     withGhci    <- expr $ ghcWithInterpreter stage
     dynPrograms <- expr (flavour >>= dynamicGhcPrograms)
-    ghciObjsSupported <- expr platformSupportsGhciObjects
+    let ghciObjsSupported = False
     let ways = Set.insert contextWay flavourWays
         hasVanilla = vanilla `elem` ways
         hasProfiling = any (wayUnit Profiling) ways
