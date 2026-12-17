$NetBSD: patch-appl_gssmask_gssmaestro.c,v 1.1 2026/12/17 06:09:28 riastradh Exp $

Disable nagle to make tests much, much faster.
https://github.com/heimdal/heimdal/issues/1139
https://github.com/heimdal/heimdal/commit/0c14d60c8cc0c422f350e127559cf2e92da43349

--- appl/gssmask/gssmaestro.c.orig	2022-09-15 22:59:25.000000000 +0000
+++ appl/gssmask/gssmaestro.c
@@ -303,6 +303,7 @@ wait_log(struct client *c)
     sock2 = accept(sock, (struct sockaddr *)&sast, &salen);
     if (sock2 == rk_INVALID_SOCKET)
 	err(1, "failed to accept local socket for %s", c->moniker);
+    tcp_nodelay(sock2);
     rk_closesocket(sock);
 
     return sock2;
@@ -633,6 +634,7 @@ connect_client(const char *slave)
 	sock = socket(res->ai_family, res->ai_socktype, res->ai_protocol);
 	if (sock == rk_INVALID_SOCKET)
 	    continue;
+	tcp_nodelay(sock);
 	if (connect(sock, res->ai_addr, res->ai_addrlen) < 0) {
 	    rk_closesocket(sock);
 	    sock = rk_INVALID_SOCKET;
