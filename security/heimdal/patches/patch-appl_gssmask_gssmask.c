$NetBSD: patch-appl_gssmask_gssmask.c,v 1.1 2026/12/17 06:09:28 riastradh Exp $

Disable nagle to make tests much, much faster.
https://github.com/heimdal/heimdal/issues/1139
https://github.com/heimdal/heimdal/commit/0c14d60c8cc0c422f350e127559cf2e92da43349

--- appl/gssmask/gssmask.c.orig	2022-09-15 23:54:19.000000000 +0000
+++ appl/gssmask/gssmask.c
@@ -701,6 +701,7 @@ HandleOP(SetLoggingSocket)
     sock = socket(((struct sockaddr *)&c->sa)->sa_family, SOCK_STREAM, 0);
     if (sock == rk_INVALID_SOCKET)
 	return 0;
+    tcp_nodelay(sock);
 
     ret = connect(sock, (struct sockaddr *)&c->sa, c->salen);
     if (ret < 0) {
@@ -1254,6 +1255,7 @@ main(int argc, char **argv)
     {
 	struct client *c;
 
+	tcp_nodelay(0);
 	c = create_client(0, port, moniker_str);
 	/* close(0); */
 
