$NetBSD: patch-plugins_sudoers_sudoers__hooks.c,v 1.2 2026/12/31 21:14:48 kim Exp $

CVE-2026-96512: mktime(3) on NetBSD and FreeBSD calls the getenv() that sudo
exports, which answers from the user's environment, so unsetting TZ in
src/sudo.c is not enough.
https://github.com/sudo-project/sudo/commit/2cba80fc46d0ed16061dddc85552a3bba0dbba88

--- plugins/sudoers/sudoers_hooks.c.orig	2025-07-25 02:20:41.000000000 +0000
+++ plugins/sudoers/sudoers_hooks.c
@@ -94,6 +94,16 @@ sudoers_hook_getenv(const char *name, ch
 
     in_progress = true;
 
+    /*
+     * Use the system time zone, not the user's.  Where mktime(3) and
+     * localtime(3) in libc call this getenv(), as on NetBSD, removing
+     * TZ from the environment of the front-end is not enough.
+     */
+    if (strcmp(name, "TZ") == 0) {
+	*value = NULL;
+	goto done;
+    }
+
     /* Hack to make GNU gettext() find the sudoers locale when needed. */
     if (*name == 'L' && sudoers_getlocale() == SUDOERS_LOCALE_SUDOERS) {
 	if (strcmp(name, "LANGUAGE") == 0 || strcmp(name, "LANG") == 0) {
