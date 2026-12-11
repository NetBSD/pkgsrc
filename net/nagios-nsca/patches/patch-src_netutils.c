$NetBSD: patch-src_netutils.c,v 1.1 2026/12/11 16:13:58 manu Exp $

Workaround unimplmented AI_V4MAPPED

--- src/netutils.c.orig	2026-08-26 02:25:50.681961444 +0200
+++ src/netutils.c	2026-08-26 02:29:23.903930793 +0200
@@ -49,10 +49,15 @@
 int my_connect(char *host_name,int port,int *sd,char *proto){
 	struct protoent *ptrp;
 	int result;
 	struct addrinfo *aip = 0;
+#ifdef AI_V4MAPPED
+	int ai_flags = AI_V4MAPPED | AI_ADDRCONFIG;
+#else
+	int ai_flags = AI_ADDRCONFIG;
+#endif
 	struct addrinfo hints = {
-	  (AI_V4MAPPED | AI_ADDRCONFIG),
+	  ai_flags,
 	  AF_UNSPEC,
 	};
 	char server_port[32];
 
