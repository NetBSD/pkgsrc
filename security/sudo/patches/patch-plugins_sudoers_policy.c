$NetBSD: patch-plugins_sudoers_policy.c,v 1.1 2026/12/31 13:57:06 kim Exp $

CVE-2026-35535: Drop root's group as well when running the mailer as the
user, and do not run it if dropping privileges fails.
https://github.com/sudo-project/sudo/commit/3e474c2f201484be83d994ae10a4e20e8c81bb69

--- plugins/sudoers/policy.c.orig	2025-07-25 02:20:41.000000000 +0000
+++ plugins/sudoers/policy.c
@@ -639,7 +639,7 @@ sudoers_policy_deserialize_info(struct s
     }
 
 #ifdef NO_ROOT_MAILER
-    eventlog_set_mailuid(ctx->user.uid);
+    eventlog_set_mailuser(ctx->user.uid, ctx->user.gid);
 #endif
 
     /* Dump settings and user info (XXX - plugin args) */
