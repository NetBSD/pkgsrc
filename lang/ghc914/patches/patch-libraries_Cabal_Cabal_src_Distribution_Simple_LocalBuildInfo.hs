$NetBSD: patch-libraries_Cabal_Cabal_src_Distribution_Simple_LocalBuildInfo.hs,v 1.1 2026/12/29 09:19:59 pho Exp $

Fix a bug in the rpath handling in Cabal. The upstream has once attempted
to fix it (https://github.com/haskell/cabal/pull/4033) but the fix turned
out to be incomplete.

Suppose a package has internal libraries A and B. B depends on A but
nothing else does. In this case depLibraryPaths erroneously returns the
build directory of A for any components that depend on B. This is because
internalDeps is a list of *direct* internal dependencies while
(installedPkgs lbi) includes indirect ones, so is_external returns False
for indirect dependencies, including A in this case.

The consequence of the bug is that resulting dynamic libraries will contain
rpaths to build directories if they have indirect internal dependencies. In
pkgsrc the bug only rises up to the surface when WRKOBJDIR is set to
somewhere under /tmp, which is why we hadn't noticed its existence for
years. See
https://mail-index.netbsd.org/pkgsrc-users/2025/08/12/msg041867.html

The most confusing part of the bug is that it only occurs when we're
building packages via "runghc Setup.hs". cabal-install is not affected
because it does per-component builds and so everything is treated as an
external dependency. This means "cabal build" links executables (and dyn
libs) with rpaths to the build dir embedded, but it's fine because "cabal
install" relinks them before installation.

While this is really an upstream bug, it is presumably not eligible for
upstreaming. This is because Cabal now uses relative rpaths on most
platforms (see
patch-libraries_Cabal_Cabal_src_Distribution_Simple_GHC_Build_Link.hs) but
we hate it, so we resurrect its now half-dead code. This bug probably won't
rise up on surface in the upstream's setup.

--- libraries/Cabal/Cabal/src/Distribution/Simple/LocalBuildInfo.hs.orig	2025-12-18 11:41:20.000000000 +0000
+++ libraries/Cabal/Cabal/src/Distribution/Simple/LocalBuildInfo.hs
@@ -283,10 +283,10 @@ depLibraryPaths
       -- TODO: this is kind of inefficient
       internalDeps =
         [ uid
-        | (uid, _) <- componentPackageDeps clbi
-        , -- Test that it's internal
-        sub_target <- allTargetsInBuildOrder' pkgDescr lbi
-        , componentUnitId (targetCLBI (sub_target)) == uid
+        | sub_target <- allTargetsInBuildOrder' pkgDescr lbi
+        , -- Exclude this very clbi, leaving only its dependencies (direct or not).
+          let uid = componentUnitId (targetCLBI sub_target)
+        , uid /= componentUnitId clbi
         ]
       internalLibs =
         [ getLibDir (targetCLBI sub_target)
