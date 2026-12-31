$NetBSD: patch-plugins_sudoers_sudoers.h,v 1.1 2026/12/31 13:57:06 kim Exp $

Declare contains_dot_dot(), used in match_command.c and sudoers.c.

--- plugins/sudoers/sudoers.h.orig	2025-07-25 02:20:41.000000000 +0000
+++ plugins/sudoers/sudoers.h
@@ -344,6 +344,9 @@ int sudo_auth_init(const struct sudoers_
 int sudo_auth_approval(const struct sudoers_context *ctx, struct passwd *pw, unsigned int validated, bool exempt);
 int sudo_auth_cleanup(const struct sudoers_context *ctx, struct passwd *pw, bool force);
 
+/* match_command.c */
+bool contains_dot_dot(const char *str);
+
 /* set_perms.c */
 bool rewind_perms(void);
 bool set_perms(const struct sudoers_context *, int);
