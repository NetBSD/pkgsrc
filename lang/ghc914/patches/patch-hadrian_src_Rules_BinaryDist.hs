$NetBSD: patch-hadrian_src_Rules_BinaryDist.hs,v 1.1 2026/12/29 09:19:59 pho Exp $

Hunk #1, #2, #4:
    Distinguish bootstrapping bindists from regular ones. This is
    pkgsrc-specific.

Hunk #3:
    Do not run `ghc-pkg recache' while creating a binary distribution. We
    don't want a package cache to be installed because we do it in our
    INSTALL script. Also it's not possible to run ghc-pkg in the first
    place without setting LD_LIBRARY_PATH since we don't build relocatable
    executables. This is pkgsrc-specific.

Hunk #5:
    We want our bootkits to be as small as possible, even though `xz -9e'
    is very slow and consumes about 680 MiB of memory. This is
    pkgsrc-specific.

Hunk #0, #6:
    Bundle pkgsrc-installed dependencies with bootkits. This is
    pkgsrc-specific.

--- hadrian/src/Rules/BinaryDist.hs.orig	2025-12-18 11:39:40.000000000 +0000
+++ hadrian/src/Rules/BinaryDist.hs
@@ -11,10 +11,14 @@ import Utilities
 import Settings.Program (programContext)
 import Target
 import Utilities
+import qualified System.Directory as IO
 import qualified System.Directory.Extra as IO
 import Data.Either
+import Data.Set (Set)
 import qualified Data.Set as Set
 import Oracles.Flavour
+import qualified System.Environment as IO
+import System.Exit (ExitCode(..))
 
 {-
 Note [Binary distributions]
@@ -113,7 +117,7 @@ installTo relocatable prefix = do
     root <- buildRoot
     version        <- setting ProjectVersion
     targetPlatform <- setting TargetPlatformFull
-    let ghcVersionPretty = "ghc-" ++ version ++ "-" ++ targetPlatform
+    let ghcVersionPretty = "ghc-" ++ version ++ "-boot-" ++ targetPlatform
         bindistFilesDir  = root -/- "bindist" -/- ghcVersionPretty
     runBuilder (Configure bindistFilesDir) ["--prefix="++prefix] [] []
     let env = case relocatable of
@@ -148,7 +152,7 @@ bindistRules = do
 
         let ghcBuildDir      = root -/- stageString Stage1
             bindistFilesDir  = root -/- "bindist" -/- ghcVersionPretty
-            ghcVersionPretty = "ghc-" ++ version ++ "-" ++ targetPlatform
+            ghcVersionPretty = "ghc-" ++ version ++ "-boot-" ++ targetPlatform
             rtsIncludeDir    = distDir -/- "include"
 
         -- We 'need' all binaries and libraries
@@ -224,17 +228,10 @@ bindistRules = do
         copyDirectory (ghcBuildDir -/- "lib") bindistFilesDir
         copyDirectory (rtsIncludeDir)         bindistFilesDir
         when windowsHost $ createGhcii (bindistFilesDir -/- "bin")
-
-        -- Call ghc-pkg recache, after copying so the package.cache is
-        -- accurate, then it's on the distributor to use `cp -a` to install
-        -- a relocatable bindist.
-        --
-        -- N.B. the ghc-pkg executable may be prefixed with a target triple
-        -- (c.f. #20267).
-        ghcPkgName <- programName (vanillaContext Stage1 ghcPkg)
-        cmd_ (bindistFilesDir -/- "bin" -/- ghcPkgName) ["recache"]
-
 
+        bootkitRequested <- liftIO $ IO.lookupEnv "BUILDING_BOOTKIT"
+        when (isJust bootkitRequested) $
+          bundleVendorLibs bindistFilesDir
 
         -- TODO: we should only embed the docs that have been generated
         -- depending on the current settings (flavours' "ghcDocs" field and
@@ -313,7 +310,7 @@ bindistRules = do
             version        <- setting ProjectVersion
             targetPlatform <- setting TargetPlatformFull
 
-            let ghcVersionPretty = "ghc-" ++ version ++ "-" ++ targetPlatform
+            let ghcVersionPretty = "ghc-" ++ version ++ "-boot-" ++ targetPlatform
 
             -- Finally, we create the archive <root>/bindist/ghc-X.Y.Z-platform.tar.xz
             tarPath <- builderPath (Tar Create)
@@ -382,7 +379,7 @@ compressorTarFlag Gzip  = "--gzip"
 -- | Flag to pass to tar to use the given 'Compressor'.
 compressorTarFlag :: Compressor -> String
 compressorTarFlag Gzip  = "--gzip"
-compressorTarFlag Xz    = "--xz"
+compressorTarFlag Xz    = "--use-compress-program=xz --verbose -9 --extreme"
 compressorTarFlag Bzip2 = "--bzip"
 
 -- | File extension to use for archives compressed with the given 'Compressor'.
@@ -551,3 +548,273 @@ createGhcii outDir = do
       [ "#!/bin/sh"
       , "exec \"$(dirname \"$0\")\"/ghc --interactive \"$@\""
       ]
+
+data ObjectFmt  = ELF | MachO      deriving (Show, Eq)
+data ObjectType = ObjExec | ObjLib deriving (Show, Eq)
+
+bundleVendorLibs :: FilePath -> Action ()
+bundleVendorLibs bindistDir =
+  -- For each native object in "bin" and "lib", iterate the list of library
+  -- dependencies. Copy any libraries (including their transitive
+  -- dependencies) to lib/vendor/ and inject a relative RPATH.
+  do putBuild "| Bundling vendor libraries to bindist."
+     isELF   <- isElfTarget
+     isMachO <- isOsxTarget -- Strictly speaking this is wrong, as macOS
+                            -- isn't the only platform using Mach-O. But we
+                            -- can't do anything better at the moment.
+     fmt     <- case () of
+                  _ | isELF     -> pure ELF
+                  _ | isMachO   -> pure MachO
+                  _ | otherwise -> fail "Sorry but we don't know how to bundle vendor libraries for this target platform"
+     let prefixErr = "You must specify a path with --prefix when using the"
+                     ++ " 'install' rule"
+     prefix  <- addTrailingPathSeparator . fromMaybe (error prefixErr) <$> cmdPrefix
+     -- Bundled libraries go into "${ghclibdir}/lib/vendor" where ghclibdir
+     -- is "${prefix}/lib/ghc-${version}". The bindist Makefile installs
+     -- everything under "${ghclibdir}/lib" preserving the directory
+     -- structure so we don't need to modify it.
+     let destDir = bindistDir -/- "lib/vendor"
+     liftIO $ IO.removePathForcibly destDir
+     liftIO $ IO.createDirectory destDir
+     mapM_ (go fmt ObjExec prefix destDir)
+       =<< filterM isRegular
+       =<< liftIO (IO.listFiles (bindistDir -/- "bin"))
+     mapM_ (go fmt ObjLib  prefix destDir)
+       =<< filterM isRegular
+       =<< liftIO (IO.listFilesInside (pure . (/= destDir)) (bindistDir -/- "lib"))
+     printVendored destDir
+     putSuccess "| Done bundling vendor libraries."
+  where
+    isRegular :: FilePath -> Action Bool
+    isRegular = (not <$>) . liftIO . IO.pathIsSymbolicLink
+
+    go :: ObjectFmt -> ObjectType -> FilePath -> FilePath -> FilePath -> Action ()
+    go fmt typ prefix destDir path =
+      do mbBI <- getBinInfo fmt typ path
+         case mbBI of
+           Nothing -> pure ()
+           Just bi ->
+             do pprBinInfo path bi
+                deps <- biToDeps fmt bi
+                mapM_ (copyAndExamine fmt prefix destDir) deps
+                case deps of
+                  [] ->    putBuild $ "| No modifications needed for " <> abbrevPath path
+                  _  -> do putBuild $ "| Embedding relative rpath in " <> abbrevPath path
+                           -- The file is not necessarily writable. Make
+                           -- sure it is, before trying to patch it.
+                           perms <- liftIO $ IO.getPermissions path
+                           let perms' = IO.setOwnerWritable True perms
+                           liftIO $ IO.setPermissions path perms'
+                           embedRPath fmt typ prefix destDir bi path
+
+    copyAndExamine :: ObjectFmt -> FilePath -> FilePath -> FilePath -> Action ()
+    copyAndExamine fmt prefix destDir depPath =
+      do copied <- copyDynDep destDir depPath
+         when copied $
+           -- Recursively bundle dependencies of this library.
+           do let copiedPath = replaceDirectory depPath destDir
+              go fmt ObjLib prefix destDir copiedPath
+
+printVendored :: FilePath -> Action ()
+printVendored destDir =
+    do files <- liftIO $ IO.listFiles destDir
+       case files of
+         [] ->    putBuild "| No libraries have been vendored."
+         _  -> do putBuild "| Vendored libraries:"
+                  mapM_ (putBuild . ("|   " <>) . takeFileName) files
+
+abbrevPath :: FilePath -> FilePath
+abbrevPath path = takeFileName (takeDirectory path) -/- takeFileName path
+
+data BinInfo =
+  BinInfo
+  { biNeeded :: !(Set FilePath)
+  , biRPaths :: ![FilePath]
+  }
+  deriving Show
+
+instance Semigroup BinInfo where
+  a <> b = BinInfo (biNeeded a <> biNeeded b) (biRPaths a <> biRPaths b)
+
+instance Monoid BinInfo where
+  mempty = BinInfo mempty mempty
+
+data MachOLoadCommand = LCLoadDylib | LCRPath
+  deriving (Show, Eq)
+
+pprBinInfo :: FilePath -> BinInfo -> Action ()
+pprBinInfo path bi =
+    do putBuild $ "| Binary info for " <> abbrevPath path <> ":"
+       mapM_ (putBuild . ("|   NEEDED: " <>)) (biNeeded bi)
+       mapM_ (putBuild . ("|   RPATH/RUNPATH: "  <>)) (biRPaths bi)
+
+getBinInfo :: ObjectFmt -> ObjectType -> FilePath -> Action (Maybe BinInfo)
+getBinInfo ELF typ path
+  | typ == ObjExec || ("lib" `isPrefixOf` takeFileName path && not (".a" `isSuffixOf` path)) =
+      do (Exit c, Stdout out) <- cmd (EchoStderr False) "readelf" ["-Wd", path]
+         case c of
+           ExitFailure _ -> pure Nothing -- Ignore the error; it's probably not an ELF object.
+           ExitSuccess   -> pure . Just . foldl' go mempty . lines $ out
+  | otherwise =
+      pure Nothing -- This file isn't worth readelf-ing. Don't waste time.
+  where
+    go :: BinInfo -> String -> BinInfo
+    go bi line =
+      case words line of
+        (_ : ("(NEEDED)" : _)) ->
+          let dep = takeWhile (/= ']') . drop 1 . dropWhile (/= '[') $ line
+          in
+            bi { biNeeded = Set.insert dep (biNeeded bi) }
+
+        (_ : ("(RPATH)" : _)) ->
+          let paths = splitSearchPath . takeWhile (/= ']') . drop 1 . dropWhile (/= '[') $ line
+          in
+            bi { biRPaths = biRPaths bi <> paths }
+
+        (_ : ("(RUNPATH)" : _)) ->
+          let paths = splitSearchPath . takeWhile (/= ']') . drop 1 . dropWhile (/= '[') $ line
+          in
+            bi { biRPaths = biRPaths bi <> paths }
+
+        _ -> bi -- Ignore this line.
+
+getBinInfo MachO typ path
+  | typ == ObjExec || ("lib" `isPrefixOf` takeFileName path && not (".a" `isSuffixOf` path)) =
+      do (Exit c, Stdout out) <- cmd (EchoStderr False) "otool" ["-l", path]
+         case c of
+           ExitFailure _ -> pure Nothing -- Ignore the error; it's probably not a Mach-O object.
+           ExitSuccess   -> pure . Just . fst . foldl' go (mempty, Nothing) . lines $ out
+  | otherwise =
+      pure Nothing -- This file isn't worth otool-ing. Don't waste time.
+  where
+    go :: (BinInfo, Maybe MachOLoadCommand) -> String -> (BinInfo, Maybe MachOLoadCommand)
+    go (bi, cmd) line =
+      case words line of
+        ["cmd" , "LC_LOAD_DYLIB"] -> (bi, Just LCLoadDylib)
+        ["cmd" , "LC_RPATH"     ] -> (bi, Just LCRPath)
+        ("name":_)
+          | cmd == Just LCLoadDylib -> -- "name /usr/lib/libSystem.B.dylib (offset 24)"
+              let dep = extractValue "name" line
+              in
+                (bi { biNeeded = Set.insert dep (biNeeded bi) }, Nothing)
+        ("path":_)
+          | cmd == Just LCRPath -> -- "path /opt/pkg/lib (offset 12)"
+              let rpath = extractValue "path" line
+              in
+                (bi { biRPaths = biRPaths bi <> pure rpath }, Nothing)
+        _ -> -- Ignore everything else.
+          (bi, cmd)
+
+    extractValue :: String -> String -> String
+    extractValue key line =
+      let isSpace = (== ' ')
+          keyLen  = length key
+          value'  = dropWhile isSpace . drop keyLen . dropWhile isSpace $ line
+      in
+        -- Delete anything after the last occurence of '('.
+        reverse . dropWhile isSpace . drop 1 . dropWhile (/= '(') . reverse . dropWhile isSpace $ value'
+
+biToDeps :: ObjectFmt -> BinInfo -> Action [FilePath]
+biToDeps ELF bi =
+  do def <- liftIO $ IO.getEnv "SYSTEM_DEFAULT_RPATH" -- Expected to be set by bootstrap.mk
+     putBuild $ "| Resolving dependencies on ELF (default rpaths: " <> def <> ")"
+     mapM (findDep $ splitSearchPath def) (Set.toList (biNeeded bi))
+  where
+    findDep :: [FilePath] -> FilePath -> Action FilePath
+    findDep defPaths depName =
+      do let rpaths = biRPaths bi <> defPaths
+         r <- liftIO $ IO.findFile rpaths depName
+         case r of
+           Nothing ->
+             -- This is bad enough for aborting with an error.
+             fail $ "Library " <> depName <> " not found in any of rpaths " <>
+                    intercalate [searchPathSeparator] rpaths
+           Just found ->
+             do putBuild $ "|   " <> depName <> " => " <> found
+                pure found
+
+-- macOS is weird. System libraries don't actually exist in the
+-- filesystem. And rpaths work very differently from ELF.
+biToDeps MachO bi =
+  do def <- liftIO $ IO.getEnv "SYSTEM_DEFAULT_RPATH" -- Expected to be set by bootstrap.mk
+     putBuild $ "| Resolving dependencies on Mach-O (default rpaths: " <> def <> ")"
+     catMaybes <$> mapM (findDep $ splitSearchPath def) (Set.toList (biNeeded bi))
+  where
+    findDep :: [FilePath] -> FilePath -> Action (Maybe FilePath)
+    findDep _ depPath@('@':_) =
+      fail $ "Relative dependency path (" <> depPath <>
+             ") is currently not supported. Poke pho@ when this error actually happens."
+    findDep defPaths depPath
+      | any ((`isPrefixOf` depPath) . addTrailingPathSeparator) defPaths =
+          -- This library most likely doesn't exist as an actual file.
+          -- Even if it exists, this is a system library and thus doesn't
+          -- need to be bundled on this platform.
+          do putBuild $ "|   Ignoring " <> depPath <> " as it's a system library."
+             pure Nothing
+      | otherwise =
+          do e <- liftIO $ IO.doesFileExist depPath
+             if e
+               then do putBuild $ "|   " <> depPath <> " exists."
+                       pure (Just depPath)
+               -- This is bad enough for aborting with an error.
+               else fail $ "Library " <> depPath <> " not found"
+
+-- Return @true@ iff the copy has actually happened.
+copyDynDep :: FilePath -> FilePath -> Action Bool
+copyDynDep destDir depPath =
+    do let destPath = destDir -/- takeFileName depPath
+       exists <- liftIO $ IO.doesFileExist destPath
+       if exists
+         then do putBuild $ "| " <> depPath <> " has already been bundled."
+                 pure False
+         else do canonSrc <- liftIO $ IO.canonicalizePath depPath -- Resolve symlinks
+                 liftIO $ IO.copyFile canonSrc destPath
+                 putBuild $ "| Bundled " <> depPath <> " as " <> destPath
+                 pure True
+
+embedRPath :: ObjectFmt -> ObjectType -> FilePath -> FilePath -> BinInfo -> FilePath -> Action ()
+embedRPath ELF _ prefix destDir bi path =
+  -- Delete any rpaths starting with $PREFIX/ and add a relative rpath to
+  -- destDir (i.e. "lib/vendor").
+  do let original = biRPaths bi
+         filtered = filter (not . (prefix `isPrefixOf`)) original
+     absDestDir <- liftIO $ IO.makeAbsolute destDir
+     absPath    <- liftIO $ IO.makeAbsolute path
+     relRPath   <- fromJust <$> liftIO (makeRelativeEx (takeDirectory absPath) absDestDir)
+     -- We must use $ORIGIN, not ${ORIGIN}, because SunOS doesn't support
+     -- the latter.
+     let normRel = dropTrailingPathSeparator . normalise $ "$ORIGIN" -/- relRPath
+         final   = intercalate [searchPathSeparator] (normRel : filtered)
+     cmd_ "patchelf" ["--set-rpath", final, path]
+
+embedRPath MachO ObjExec _ destDir bi path =
+  -- This is a Mach-O executable. Add an rpath to destDir, and replace any
+  -- references to vendored libraries with relative paths.
+  do absDestDir <- liftIO $ IO.makeAbsolute destDir
+     absPath    <- liftIO $ IO.makeAbsolute path
+     relRPath   <- fromJust <$> liftIO (makeRelativeEx (takeDirectory absPath) absDestDir)
+     changes    <- dylibChanges destDir bi
+     let args = ["-add_rpath", "@executable_path" -/- relRPath] <> changes <> [path]
+     cmd_ "install_name_tool" args
+
+embedRPath MachO ObjLib _ destDir bi path =
+  -- This is a Mach-O library. Change its installation path to a relative
+  -- one, and replace any references to vendored libraries with relative
+  -- paths.
+  do changes <- dylibChanges destDir bi
+     let args = ["-id", "@rpath" -/- takeFileName path] <> changes <> [path]
+     cmd_ "install_name_tool" args
+
+dylibChanges :: FilePath -> BinInfo -> Action [String]
+dylibChanges destDir = concatMapM change . Set.toList . biNeeded
+  where
+    change :: FilePath -> Action [String]
+    change depPath =
+      do let vendored = (destDir -/-) . takeFileName $ depPath
+             relative = "@rpath" -/- takeFileName depPath
+         e <- liftIO $ IO.doesFileExist vendored
+         if e
+           then do putBuild $ "|   " <> depPath <> " -> " <> relative
+                   pure ["-change", depPath, relative]
+           else do putBuild $ "|   " <> depPath <> " is unchanged."
+                   pure []
