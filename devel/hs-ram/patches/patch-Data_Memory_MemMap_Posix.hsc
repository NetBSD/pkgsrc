$NetBSD: patch-Data_Memory_MemMap_Posix.hsc,v 1.1 2026/12/30 05:28:38 pho Exp $

Use the correct symbols for syscall wrappers in libc.

--- Data/Memory/MemMap/Posix.hsc.orig	2026-12-30 05:22:59.832382257 +0000
+++ Data/Memory/MemMap/Posix.hsc
@@ -21,6 +21,7 @@
 #include <unistd.h>
 
 {-# LANGUAGE ForeignFunctionInterface #-}
+{-# LANGUAGE CApiFFI #-}
 {-# LANGUAGE CPP #-}
 module Data.Memory.MemMap.Posix
     ( memoryMap
@@ -45,28 +46,28 @@ import Foreign.C.Types
 import Foreign.C.Error
 import Data.Bits
 
-foreign import ccall unsafe "mmap"
+foreign import capi unsafe "sys/mman.h mmap"
     c_mmap :: Ptr a -> CSize -> CInt -> CInt -> CInt -> COff -> IO (Ptr a)
 
-foreign import ccall unsafe "munmap"
+foreign import capi unsafe "sys/mman.h munmap"
     c_munmap :: Ptr a -> CSize -> IO CInt
 
 #if defined(POSIX_MADV_NORMAL)
-foreign import ccall unsafe "posix_madvise"
+foreign import capi unsafe "sys/mman.h posix_madvise"
     c_madvise :: Ptr a -> CSize -> CInt -> IO CInt
 #else
-foreign import ccall unsafe "madvise"
+foreign import capi unsafe "sys/mman.h madvise"
     c_madvise :: Ptr a -> CSize -> CInt -> IO CInt
 #endif
 
-foreign import ccall unsafe "msync"
+foreign import capi unsafe "sys/mman.h msync"
     c_msync :: Ptr a -> CSize -> CInt -> IO CInt
 
-foreign import ccall unsafe "mprotect"
+foreign import capi unsafe "sys/mman.h mprotect"
     c_mprotect :: Ptr a -> CSize -> CInt -> IO CInt
 
 #ifndef __HAIKU__
-foreign import ccall unsafe "mlock"
+foreign import capi unsafe "sys/mman.h mlock"
     c_mlock :: Ptr a -> CSize -> IO CInt
 #else
 c_mlock :: Ptr a -> CSize -> IO CInt
@@ -74,14 +75,14 @@ c_mlock _ _ = return (-1)
 #endif
 
 #ifndef __HAIKU__
-foreign import ccall unsafe "munlock"
+foreign import capi unsafe "sys/mman.h munlock"
     c_munlock :: Ptr a -> CSize -> IO CInt
 #else
 c_munlock :: Ptr a -> CSize -> IO CInt
 c_munlock _ _ = return (-1)
 #endif
 
-foreign import ccall unsafe "sysconf"
+foreign import capi unsafe "unistd.h sysconf"
     c_sysconf :: CInt -> CLong
 
 -- | Mapping flag
