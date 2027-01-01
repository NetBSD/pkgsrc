$NetBSD: patch-contrib_mod__ban.c,v 1.1 2027/01/01 13:44:52 kim Exp $

Refuse "ftpdctl permit user -s <server>" without a name.  It crashed the
main server process.

--- contrib/mod_ban.c.orig
+++ contrib/mod_ban.c
@@ -2503,6 +2503,11 @@
     }
   }
 
+  if (optind >= reqargc) {
+    pr_ctrls_add_response(ctrl, "missing parameters");
+    return PR_CTRLS_STATUS_WRONG_PARAMETERS;
+  }
+
   if (server_str != NULL) {
     char *ptr;
     const pr_netaddr_t *server_addr = NULL;
