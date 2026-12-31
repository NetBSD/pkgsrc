$NetBSD: patch-plugins_sudoers_sudoers.c,v 1.3 2026/12/31 13:57:06 kim Exp $

Expand relative sudoedit file names, resolve ".." and remove "//" and "/./"
before matching them against sudoers, also for "sudo sudoedit".  Unlike
upstream, clean up resolved names as well: "/../f" would become "//f".
https://github.com/sudo-project/sudo/commit/927e59d75a46d14051e087f2e97eb41a70816c64
https://github.com/sudo-project/sudo/commit/92a9b0637f7ee826c9153af74816a88a334a3c14
https://github.com/sudo-project/sudo/commit/170f0bacd1d07529e9ab32f87d1b19b328eca789
https://github.com/sudo-project/sudo/commit/97762d317d5e51fae9f77fb68f7b42474e41e5b5
https://github.com/sudo-project/sudo/commit/2802bb3c80807d88b33e5d88938b4083d61af1b5
https://github.com/sudo-project/sudo/commit/1ceb330433afceafcc5079389713e0046f83bb67
https://github.com/sudo-project/sudo/commit/43defa1309e05dd5f3ea5d6601c96e8801afab6d
https://github.com/sudo-project/sudo/commit/67d64843ef14bb55b0aa173d9f2ffb85188f7764
https://github.com/sudo-project/sudo/commit/aea5d5139508ffe4ee61d96dd7f5da37cc43a8b7
https://github.com/sudo-project/sudo/commit/34085bf5f32e7783956b445e674b8e1fe6ddca44

--- plugins/sudoers/sudoers.c.orig	2025-07-25 02:20:41.000000000 +0000
+++ plugins/sudoers/sudoers.c
@@ -56,6 +56,7 @@
 #ifdef HAVE_SELINUX
 # include <selinux/selinux.h>
 #endif
+#include <assert.h>
 #include <ctype.h>
 #ifndef HAVE_GETADDRINFO
 # include <compat/getaddrinfo.h>
@@ -625,6 +626,174 @@ done:
     debug_return_int(ret);
 }
 
+/*
+ * Rationalize a path by removing consecutive '/' and "/./" path elements.
+ * Also removes "/../" elements.
+ */
+static char *
+rationalize_path(char *path)
+{
+    char *cp, *ep, *path_end;
+    debug_decl(rationalize_path, SUDOERS_DEBUG_UTIL);
+
+    path_end = path + strlen(path);
+    for (cp = path; *cp != '\0';) {
+	if (cp[0] == '/') {
+	    /* Collapse consecutive '/' characters. */
+	    if (cp[1] == '/') {
+		for (ep = cp + 1; ep[1] == '/'; ep++)
+		    continue;
+
+		/* The size argument includes the terminating NUL byte. */
+		assert(ep <= path_end);
+		memmove(cp, ep, (size_t)(path_end - ep) + 1);
+		path_end -= ep - cp;
+		assert(*path_end == '\0');
+		continue;
+	    }
+
+	    /* Remove "/./" in path or "/." at path_end. */
+	    if (cp[1] == '.' && (cp[2] == '/' || cp[2] == '\0')) {
+		/* /./foo -> /foo OR /foo/. -> /foo */
+		ep = cp + 2;
+
+		/* The size argument includes the terminating NUL byte. */
+		assert(ep <= path_end);
+		memmove(cp, ep, (size_t)(path_end - ep) + 1);
+		path_end -= ep - cp;
+
+		/* An absolute path must not collapse to the empty string. */
+		if (cp == path && *cp == '\0') {
+		    /* /. -> / */
+		    path[0] = '/';
+		    path[1] = '\0';
+		    path_end = path + 1;
+		}
+		assert(*path_end == '\0');
+		continue;
+	    }
+
+	    /* Remove "/../" in path or "/.." at path_end. */
+	    if (cp[1] == '.' && cp[2] == '.' &&
+		    (cp[3] == '/' || cp[3] == '\0')) {
+
+		/* Skip ep past "/../" or "/.." */
+		ep = cp + 3 + (cp[3] == '/');
+
+		/* Set cp to the previous '/' if there is one. */
+		if (cp != path) {
+		    char *saved_cp = cp;
+		    ep = cp + 3 + (cp[3] == '/');
+		    do {
+			cp--;
+		    } while (cp > path && *cp != '/');
+		    if (*cp != '/') {
+			/* No previous '/', path doesn't start with '/'? */
+			cp = saved_cp;
+		    }
+		}
+
+		/* The size argument includes the terminating NUL byte. */
+		assert(ep <= path_end);
+		memmove(cp + 1, ep, (size_t)(path_end - ep) + 1);
+		path_end -= ep - (cp + 1);
+		assert(*path_end == '\0');
+		continue;
+	    }
+	}
+	cp++;
+    }
+    debug_return_str(path);
+}
+
+/*
+ * Canonicalize sudoedit file names if necessary before policy match.
+ * This helps avoid issues with wildcard and regex matching.
+ * We don't currently support -D or CWD for sudoedit so this uses
+ * the user's current working directory.
+ */
+static bool
+canonicalize_edit_args(int argc, char *argv[])
+{
+    int i;
+    debug_decl(canonicalize_edit_args, SUDOERS_DEBUG_PLUGIN);
+
+    for (i = 1; i < argc; i++) {
+	char *file = argv[i];
+
+	/*
+	 * Canonicalize file names containing "..".
+	 * We don't canonicalize unconditionally since it could
+	 * affect sudoers path matching.
+	 */
+	if (contains_dot_dot(file)) {
+	    char *cp, dir[PATH_MAX], resbuf[PATH_MAX];
+	    const char *base, *resolved;
+
+	    /*
+	     * Only canonicalize the parent dir, we may be creating a new file.
+	     */
+	    base = sudo_basename(file);
+	    if (base == file)
+		continue;
+	    if (strlcpy(dir, file, sizeof(dir)) >= sizeof(dir)) {
+		errno = ENAMETOOLONG;
+		sudo_warn("%s", file);
+		goto bad;
+	    }
+	    dir[base - file - 1] = '\0';
+
+	    /* Need to be runas user for realpath(). */
+	    if (!set_perms(&sudoers_ctx, PERM_RUNAS))
+		goto bad;
+
+	    /* Older realpath() doesn't support passing a NULL buffer. */
+	    resolved = realpath(dir, resbuf);
+
+	    if (!restore_perms())
+		goto bad;
+
+	    if (resolved != NULL) {
+		if (asprintf(&cp, "%s/%s", resolved, base) == -1)
+		    goto oom;
+		file = cp;
+	    }
+	}
+
+	/*
+	 * Not canonicalized, fully-qualify instead.
+	 */
+	if (file == argv[i]) {
+	    /* Fully-qualify file to be edited if needed. */
+	    if (file[0] != '/') {
+		char *cp;
+
+		if (sudoers_ctx.user.cwd == NULL) {
+		    sudo_warnx("%s",
+			U_("unable to get current working directory"));
+		    goto bad;
+		}
+		if (asprintf(&cp, "%s/%s", sudoers_ctx.user.cwd, argv[i]) == -1)
+		    goto oom;
+		file = cp;
+	    }
+	}
+	if (file != argv[i]) {
+	    sudoers_gc_add(GC_PTR, file);
+	    argv[i] = file;
+	}
+
+	/* Remove consecutive '/' and "/./" and "/../" path elements. */
+	rationalize_path(file);
+    }
+    debug_return_bool(true);
+
+oom:
+    sudo_warnx(U_("%s: %s"), __func__, U_("unable to allocate memory"));
+bad:
+    debug_return_bool(false);
+}
+
 static bool need_reinit;
 
 /*
@@ -697,6 +866,26 @@ sudoers_check_cmnd(int argc, char * cons
 	}
 	sudoers_gc_add(GC_PTR, sudoers_ctx.runas.argv[0]);
     }
+    if (ISSET(sudoers_ctx.mode, MODE_RUN) &&
+	    !ISSET(sudoers_ctx.mode, MODE_POLICY_INTERCEPTED) &&
+	    strcmp(sudo_basename(sudoers_ctx.runas.argv[0]), "sudoedit") == 0) {
+	/* Convert "sudo sudoedit" -> "sudoedit" */
+	CLR(sudoers_ctx.mode, MODE_RUN);
+	SET(sudoers_ctx.mode, MODE_EDIT);
+	sudo_warnx("%s", U_("sudoedit doesn't need to be run via sudo"));
+	free(sudoers_ctx.user.cmnd);
+	sudoers_ctx.user.cmnd = strdup("sudoedit");
+	if (sudoers_ctx.user.cmnd == NULL) {
+	    sudo_warnx(U_("%s: %s"), __func__, U_("unable to allocate memory"));
+	    goto error;
+	}
+    }
+    if (ISSET(sudoers_ctx.mode, MODE_EDIT)) {
+	if (!canonicalize_edit_args(sudoers_ctx.runas.argc,
+		sudoers_ctx.runas.argv)) {
+	    goto error;
+	}
+    }
 
     ret = sudoers_check_common(&sudoers_ctx, 0);
     if (ret != true)
@@ -1219,21 +1408,6 @@ set_cmnd(struct sudoers_context *ctx)
     }
     ctx->user.cmnd_base = sudo_basename(ctx->user.cmnd);
 
-    /* Convert "sudo sudoedit" -> "sudoedit" */
-    if (ISSET(ctx->mode, MODE_RUN) && strcmp(ctx->user.cmnd_base, "sudoedit") == 0) {
-	char *new_cmnd;
-
-	CLR(ctx->mode, MODE_RUN);
-	SET(ctx->mode, MODE_EDIT);
-	sudo_warnx("%s", U_("sudoedit doesn't need to be run via sudo"));
-	if ((new_cmnd = strdup("sudoedit")) == NULL) {
-	    sudo_warnx(U_("%s: %s"), __func__, U_("unable to allocate memory"));
-	    debug_return_int(NOT_FOUND_ERROR);
-	}
-	free(ctx->user.cmnd);
-	ctx->user.cmnd_base = ctx->user.cmnd = new_cmnd;
-    }
-
     TAILQ_FOREACH(nss, snl, entries) {
 	/* Missing/invalid defaults is not a fatal error. */
 	(void)update_defaults(ctx, nss->parse_tree, NULL, SETDEF_CMND, false);
