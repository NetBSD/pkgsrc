$NetBSD: patch-contrib_mod__sftp_scp.c,v 1.1 2027/01/01 13:44:52 kim Exp $

Refuse an scp request with only empty paths.  It crashed the session.

--- contrib/mod_sftp/scp.c.orig
+++ contrib/mod_sftp/scp.c
@@ -2662,7 +2662,19 @@
     }
   }
 
-  target_path = scp_canonicalize_target(p, target_path);
+  if (target_path != NULL) {
+    target_path = scp_canonicalize_target(p, target_path);
+  }
+
+  /* All of the paths may have been empty strings. */
+  if (target_path == NULL ||
+      *target_path == '\0') {
+    (void) pr_log_writefile(sftp_logfd, MOD_SFTP_VERSION,
+      "'scp' request provided only empty paths, ignoring");
+    (void) scp_destroy_paths(paths);
+    errno = EINVAL;
+    return -1;
+  }
 
   if (use_glob == TRUE &&
       (scp_opts & SFTP_SCP_OPT_ISSRC) &&
