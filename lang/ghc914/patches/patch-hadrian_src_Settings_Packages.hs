$NetBSD: patch-hadrian_src_Settings_Packages.hs,v 1.1 2026/12/29 09:19:59 pho Exp $

Hunk #0, #2:
  Don't assume we always build the threaded RTS.
  TODO: Upstream this.

Hunk #1:
  Remove tool dependency on alex from Cabal-syntax. We can only upstream
  this after patch-libraries_Cabal_Cabal-syntax_Cabal-syntax.cabal is
  merged, and the upstream of GHC adopts the change.

  TODO: We should probably only do this when alex isn't found at the
  configuration time. Upstream after this improvement.

--- hadrian/src/Settings/Packages.hs.orig	2025-12-18 11:39:40.000000000 +0000
+++ hadrian/src/Settings/Packages.hs
@@ -35,6 +35,7 @@ packageArgs = do
     cursesLibraryDir <- getSetting CursesLibDir
     ffiIncludeDir  <- getSetting FfiIncludeDir
     ffiLibraryDir  <- getSetting FfiLibDir
+    rtsWays        <- getRtsWays
     stageVersion <- readVersion <$> (expr $ ghcVersionStage stage)
 
     mconcat
@@ -51,6 +52,11 @@ packageArgs = do
         , package cabal ?
           stage0 ? builder Ghc ? arg "-O0"
 
+        ------------------------------ cabalSyntax -----------------------------
+        , package cabalSyntax ?
+          builder (Cabal Flags) ?
+          arg "-build-tool-depends"
+
         ------------------------------- compiler -------------------------------
         , package compiler ? mconcat
           [ builder Alex ? arg "--latin1"
@@ -186,6 +192,17 @@ packageArgs = do
         , package haddockApi ?
           builder (Cabal Flags) ? arg "in-ghc-tree"
 
+        , package haddock ?
+          builder (Cabal Flags) ?
+          ifM stage0
+              -- We build a threaded haddock on stage 1 if the
+              -- bootstrapping compiler supports it.
+              (threadedBootstrapper `cabalFlag` "threaded")
+
+              -- We build a threaded haddock on stage N, N>1 if the
+              -- configuration calls for it.
+              ((any (wayUnit Threaded) rtsWays) `cabalFlag` "threaded")
+
         ---------------------------- ghc-boot-th-next --------------------------
         , package ghcBootThNext ?
             builder (Cabal Flags) ? stage0 `cabalFlag` "bootstrap"
