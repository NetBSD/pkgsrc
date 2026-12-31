$NetBSD: patch-Setup.hs,v 1.3 2026/12/31 16:49:37 pho Exp $

Install the man page to the correct directory. This is pkgsrc-specific.

--- Setup.hs.orig	2026-12-31 16:27:27.022129471 +0000
+++ Setup.hs
@@ -10,7 +10,7 @@ import Distribution.Package ( packageVer
 import Distribution.Version( Version )
 import Distribution.Simple.LocalBuildInfo
          ( LocalBuildInfo(..), absoluteInstallDirs, buildDir )
-import Distribution.Simple.InstallDirs (mandir, CopyDest (NoCopyDest))
+import Distribution.Simple.InstallDirs (prefix, CopyDest (NoCopyDest))
 import Distribution.Simple.Setup
     (buildVerbosity, copyDest, copyVerbosity, fromFlag,
      haddockVerbosity, installVerbosity, replVerbosity )
@@ -106,7 +106,7 @@ installManpage pkg lbi verbosity copy = 
   when have_manpage $
     copyFiles
       verbosity
-      (mandir (absoluteInstallDirs pkg lbi copy) </> "man1")
+      (prefix (absoluteInstallDirs pkg lbi copy) </> "@PKGMANDIR@" </> "man1")
 #if MIN_VERSION_Cabal(3,14,0)
       [(getSymbolicPath $ buildDir lbi </> (makeRelativePathEx "darcs"), "darcs.1")]
 #else
