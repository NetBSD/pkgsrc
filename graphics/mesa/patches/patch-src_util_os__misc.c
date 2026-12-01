$NetBSD: patch-src_util_os__misc.c,v 1.1 2026/12/01 11:55:53 wiz Exp $

avoid atexit in shared libraries.
https://gitlab.freedesktop.org/mesa/mesa/-/work_items/17072

--- src/util/os_misc.c.orig	2026-12-01 11:49:53.813052215 +0000
+++ src/util/os_misc.c
@@ -291,13 +291,18 @@ static simple_mtx_t options_tbl_mtx = SIMPLE_MTX_INITI
 static bool options_tbl_exited = false;
 static simple_mtx_t options_tbl_mtx = SIMPLE_MTX_INITIALIZER;
 
+static bool options_tbl_inited = false;
+
 /**
  * NOTE: The strings that allocated with ralloc_strdup(options_tbl, ...)
  * are freed by _mesa_hash_table_destroy automatically
  */
-static void
+static void __attribute__((__destructor__))
 options_tbl_fini(void)
 {
+   if (!options_tbl_inited)
+      return;
+
    simple_mtx_lock(&options_tbl_mtx);
    _mesa_hash_table_destroy(options_tbl, NULL);
    options_tbl = NULL;
@@ -321,7 +326,7 @@ os_get_option_cached(const char *name)
       if (options_tbl == NULL) {
          goto exit_mutex;
       }
-      atexit(options_tbl_fini);
+      options_tbl_inited = true;
    }
    struct hash_entry *entry = _mesa_hash_table_search(options_tbl, name);
    if (entry) {
