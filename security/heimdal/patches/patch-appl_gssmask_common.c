$NetBSD: patch-appl_gssmask_common.c,v 1.1 2026/12/17 06:09:28 riastradh Exp $

Disable nagle to make tests much, much faster.
https://github.com/heimdal/heimdal/issues/1139
https://github.com/heimdal/heimdal/commit/0c14d60c8cc0c422f350e127559cf2e92da43349

--- appl/gssmask/common.c.orig	2022-09-15 22:59:25.000000000 +0000
+++ appl/gssmask/common.c
@@ -95,3 +95,13 @@ permutate_all(struct getarg_strings *str
     free(list);
     return all;
 }
+
+void
+tcp_nodelay(rk_socket_t sock)
+{
+#ifdef HAVE_NETINET_TCP_H
+    int on = 1;
+
+    (void)setsockopt(sock, IPPROTO_TCP, TCP_NODELAY, &on, sizeof(on));
+#endif
+}
