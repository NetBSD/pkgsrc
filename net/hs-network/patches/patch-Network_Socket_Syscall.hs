$NetBSD: patch-Network_Socket_Syscall.hs,v 1.2 2026/12/30 05:01:19 pho Exp $

Use the correct symbols for libc syscall wrappers.

--- Network/Socket/Syscall.hs.orig	2001-09-09 01:46:40.000000000 +0000
+++ Network/Socket/Syscall.hs
@@ -1,3 +1,4 @@
+{-# LANGUAGE CApiFFI #-}
 {-# LANGUAGE CPP #-}
 
 #include "HsNetDef.h"
@@ -232,13 +233,13 @@ acceptBy acceptFd listing_sock = withNew
                 return (sock, len)
         for r $ \(new_sock, len) -> (,) new_sock <$> peekSocketAddressLen new_sa len
 
-foreign import ccall unsafe "socket"
+foreign import capi unsafe "sys/socket.h socket"
     c_socket :: CInt -> CInt -> CInt -> IO CSocket
-foreign import ccall unsafe "bind"
+foreign import capi unsafe "sys/socket.h bind"
     c_bind :: CSocket -> Ptr sa -> CInt {-CSockLen???-} -> IO CInt
-foreign import ccall unsafe "connect"
+foreign import capi unsafe "sys/socket.h connect"
     c_connect :: CSocket -> Ptr sa -> CInt {-CSockLen???-} -> IO CInt
-foreign import ccall unsafe "listen"
+foreign import capi unsafe "sys/socket.h listen"
     c_listen :: CSocket -> CInt -> IO CInt
 
 -- | Duplicate the descriptor of the socket, close the socket, and return
@@ -258,6 +259,6 @@ socketToFd s = do
 foreign import ccall unsafe "wsaDuplicate"
     c_dupSocket :: CSocket -> IO CSocket
 #else
-foreign import ccall unsafe "dup"
+foreign import capi unsafe "unistd.h dup"
     c_dupSocket :: CSocket -> IO CSocket
 #endif
