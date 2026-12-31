$NetBSD: patch-plugins_sudoers_match__command.c,v 1.1 2026/12/31 13:57:06 kim Exp $

Do not let ".." in a sudoedit file name match a wildcard or a regular
expression in sudoers.  Not in the upstream repository; from Debian, which
credits it to upstream.  Upstream resolves the names instead, see
patch-plugins_sudoers_sudoers.c; this is a second line of defence.
https://salsa.debian.org/sudo-team/sudo/-/blob/debian/1.9.17p2-13/debian/patches/0013-apply-out-of-tree-upstream-patch-that-will-reject-.-.patch
(adapted: contains_dot_dot() is not static, as sudoers.c uses it too)

--- plugins/sudoers/match_command.c.orig	2025-07-25 02:20:41.000000000 +0000
+++ plugins/sudoers/match_command.c
@@ -57,6 +57,25 @@
 # define O_EXEC O_PATH
 #endif
 
+bool
+contains_dot_dot(const char *str)
+{
+    const char *cp;
+    debug_decl(contains_dot_dot, SUDOERS_DEBUG_MATCH);
+
+    for (cp = str; *cp != '\0'; cp++) {
+        /* Match ".." */
+        if (cp[0] != '.' || cp[1] != '.')
+            continue;
+
+        /* Match "^.." or "/.." then "../" or "..$" */
+        if ((cp == str || cp[-1] == '/') && (cp[2] == '/' || cp[2] == '\0'))
+            debug_return_bool(true);
+    }
+
+    debug_return_bool(false);
+}
+
 static int
 regex_matches(const char *pattern, const char *str)
 {
@@ -104,13 +123,23 @@ command_args_match(struct sudoers_contex
      */
     if (sudoers_args[0] == '^') {
 	size_t len = strlen(sudoers_args);
-	if (len > 0 && sudoers_args[len - 1] == '$')
+	if (len > 0 && sudoers_args[len - 1] == '$') {
+	    if (strcmp(sudoers_cmnd, "sudoedit") == 0) {
+		/* Don't match ".." in sudoedit arg regex. */
+		if (contains_dot_dot(args))
+		    debug_return_int(DENY);
+	    }
 	    debug_return_int(regex_matches(sudoers_args, args));
+	}
     }
 
     /* If running as sudoedit, all args are assumed to be paths. */
-    if (strcmp(sudoers_cmnd, "sudoedit") == 0)
+    if (strcmp(sudoers_cmnd, "sudoedit") == 0) {
+	/* Don't match ".." in sudoedit arg pattern. */
+	if (has_meta(sudoers_args) && contains_dot_dot(args))
+	    debug_return_int(DENY);
 	flags = FNM_PATHNAME;
+    }
     if (fnmatch(sudoers_args, args, flags) == 0)
 	debug_return_int(ALLOW);
     debug_return_int(DENY);
