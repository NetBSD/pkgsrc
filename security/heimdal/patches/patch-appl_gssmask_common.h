$NetBSD: patch-appl_gssmask_common.h,v 1.1 2026/12/17 06:09:28 riastradh Exp $

Disable nagle to make tests much, much faster.
https://github.com/heimdal/heimdal/issues/1139
https://github.com/heimdal/heimdal/commit/0c14d60c8cc0c422f350e127559cf2e92da43349

--- appl/gssmask/common.h.orig	2022-09-15 22:59:25.000000000 +0000
+++ appl/gssmask/common.h
@@ -46,6 +46,10 @@
 #include <sys/wait.h>
 #endif
 
+#ifdef HAVE_NETINET_TCP_H
+#include <netinet/tcp.h>
+#endif
+
 #include <assert.h>
 #include <krb5.h>
 #include <gssapi/gssapi.h>
@@ -112,3 +116,5 @@ krb5_error_code store_string(krb5_storag
     } while(0)
 
 char *** permutate_all(struct getarg_strings *, size_t *);
+
+void tcp_nodelay(rk_socket_t);
