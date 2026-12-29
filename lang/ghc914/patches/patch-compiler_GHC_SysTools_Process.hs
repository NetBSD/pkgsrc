$NetBSD: patch-compiler_GHC_SysTools_Process.hs,v 1.1 2026/12/29 09:19:59 pho Exp $

This is more like pkgsrc-specific than an upstream issue. Don't use
"response file", the @FILE syntax while invoking CC or LD. Our tool
wrappers don't look into response files, and therefore can't detect
mistakes like depending on Cabal packages that aren't declared as pkgsrc
dependency.

Note that this patch would break GHC if we didn't have its $ORIGIN use
eliminated because our wrappers hate relative rpaths.

--- compiler/GHC/SysTools/Process.hs.orig	2025-12-18 11:39:40.000000000 +0000
+++ compiler/GHC/SysTools/Process.hs
@@ -142,6 +142,7 @@ runSomethingResponseFile
   -> [Option]
   -> Maybe [(String,String)]
   -> IO ()
+#if 0
 runSomethingResponseFile logger tmpfs tmp_dir filter_fn phase_name pgm args mb_env =
     runSomethingWith logger phase_name pgm args $ \real_args -> do
         fp <- getResponseFile real_args
@@ -180,6 +181,10 @@ runSomethingResponseFile logger tmpfs tm
             x
         , "\""
         ]
+#else
+runSomethingResponseFile logger tmpfs _ filter_fn phase_name pgm args mb_env =
+  runSomethingFiltered logger filter_fn phase_name pgm args Nothing mb_env
+#endif
 
 runSomethingFiltered
   :: Logger -> ([String] -> [String]) -> String -> String -> [Option]
