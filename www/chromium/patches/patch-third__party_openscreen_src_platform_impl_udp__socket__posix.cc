$NetBSD: patch-third__party_openscreen_src_platform_impl_udp__socket__posix.cc,v 1.10 2026/12/15 19:45:07 kikadf Exp $

* Part of patchset to build chromium on NetBSD
* Based on OpenBSD's chromium patches, and
  pkgsrc's qt5-qtwebengine patches

--- third_party/openscreen/src/platform/impl/udp_socket_posix.cc.orig	2026-12-02 00:03:02.000000000 +0000
+++ third_party/openscreen/src/platform/impl/udp_socket_posix.cc
@@ -405,7 +405,7 @@ ErrorOr<UdpPacket> ReceiveMessageInterna
   // it's not a fatal error, we will just allocate kMaxUdpBufferSize
   // and shrink-to-fit below.
   int upper_bound_bytes = -1;
-#if BUILDFLAG(IS_LINUX)
+#if BUILDFLAG(IS_LINUX) || BUILDFLAG(IS_BSD)
   // Returns the exact size of the datagram, or -1 on error.
   upper_bound_bytes = recv(fd, nullptr, 0, MSG_PEEK | MSG_TRUNC);
 #elif BUILDFLAG(IS_APPLE)
@@ -435,7 +435,7 @@ ErrorOr<UdpPacket> ReceiveMessageInterna
 
   // Although we don't do anything with the control buffer, on Linux
   // it is required for the message to be properly read.
-#if BUILDFLAG(IS_LINUX)
+#if BUILDFLAG(IS_LINUX) || BUILDFLAG(IS_BSD)
   alignas(alignof(cmsghdr)) uint8_t control_buffer[2048];
   msg.msg_control = control_buffer;
   msg.msg_controllen = sizeof(control_buffer);
