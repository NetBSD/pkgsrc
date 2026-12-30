$NetBSD: patch-src_unix_Time_Internal.hs,v 1.1 2026/12/30 14:10:43 pho Exp $

Use the correct symbols for libc functions.

--- src/unix/Time/Internal.hs.orig	2026-12-30 14:08:05.419296948 +0000
+++ src/unix/Time/Internal.hs
@@ -1,4 +1,5 @@
 {-# LANGUAGE ForeignFunctionInterface #-}
+{-# LANGUAGE CApiFFI #-}
 
 {- |
 Module      : Time.Internal
@@ -77,10 +78,10 @@ systemGetElapsed = allocaBytesAligned so
 foreign import ccall unsafe "hourglass_clock_calendar"
   c_clock_get :: Ptr CLong -> IO ()
 
-foreign import ccall unsafe "gmtime_r"
+foreign import capi unsafe "time.h gmtime_r"
   c_gmtime_r :: Ptr CTime -> Ptr CTm -> IO (Ptr CTm)
 
-foreign import ccall unsafe "localtime_r"
+foreign import capi unsafe "time.h localtime_r"
   c_localtime_r :: Ptr CTime -> Ptr CTm -> IO (Ptr CTm)
 
 -- | Given a number of non-leap seconds elapsed since the Unix epoch
