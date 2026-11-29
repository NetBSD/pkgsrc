$NetBSD: patch-mio_kqueue.rs,v 1.1 2026/11/29 16:43:00 vins Exp $

Fix NetBSD build error due to UData type mismatched. 

--- mio-1.0.4/src/sys/unix/selector/kqueue.rs.orig	2026-11-29 16:23:00.303007353 +0000
+++ mio-1.0.4/src/sys/unix/selector/kqueue.rs
@@ -46,10 +46,7 @@ type Flags = u16;
 type Flags = u32;
 
 // Type of the `udata` field in the `kevent` structure.
-#[cfg(not(target_os = "netbsd"))]
 type UData = *mut libc::c_void;
-#[cfg(target_os = "netbsd")]
-type UData = libc::intptr_t;
 
 macro_rules! kevent {
     ($id: expr, $filter: expr, $flags: expr, $data: expr) => {
