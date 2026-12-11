$NetBSD: patch-src_nsca.c,v 1.1 2026/12/11 16:13:58 manu Exp $

Workaround unimplmented AI_V4MAPPED

--- src/nsca.c.orig	2026-08-26 02:23:18.739728040 +0200
+++ src/nsca.c	2026-08-26 02:25:17.570988487 +0200
@@ -848,9 +848,11 @@
         hints.ai_socktype = SOCK_STREAM;
         hints.ai_protocol = IPPROTO_TCP;
         if (v6ok && sa == NULL) {
                 hints.ai_family = AF_INET6;
+#ifdef AI_V4MAPPED
                 hints.ai_flags |= AI_V4MAPPED;
+#endif
         }
         snprintf(portbuf, sizeof(portbuf), "%d", server_port);
         r = getaddrinfo(sa, portbuf, &hints, &ai);
         if (r != 0) {
