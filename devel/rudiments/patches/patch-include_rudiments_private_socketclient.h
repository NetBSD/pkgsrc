$NetBSD: patch-include_rudiments_private_socketclient.h,v 1.5 2026/12/07 10:01:24 adam Exp $

Fix build with -Woverloaded-virtual.

--- include/rudiments/private/socketclient.h.orig	2026-07-27 19:57:02.000000000 +0000
+++ include/rudiments/private/socketclient.h
@@ -5,6 +5,7 @@
 		socketclient	&operator=(socketclient &c) { return *this; };
 
 	protected:
+		using ::client::connect;
 		int32_t	connect(const struct sockaddr *addr,
 				socklen_t addrlen, int32_t sec, int32_t usec);
 		ssize_t	lowLevelRead(void *buf, size_t count);
