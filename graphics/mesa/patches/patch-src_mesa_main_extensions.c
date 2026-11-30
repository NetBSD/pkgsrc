$NetBSD: patch-src_mesa_main_extensions.c,v 1.1 2026/11/30 09:08:27 wiz Exp $

avoid atexit in shared libraries.
https://gitlab.freedesktop.org/mesa/mesa/-/work_items/17072

--- src/mesa/main/extensions.c.orig	2026-11-30 08:50:15.780789173 +0000
+++ src/mesa/main/extensions.c
@@ -138,7 +138,7 @@ set_extension(struct gl_extensions *ext, int i, GLbool
  * This string is allocated early during the first context creation by
  * _mesa_one_time_init_extension_overrides.
  */
-static void
+static void __attribute__((__destructor__))
 free_unknown_extensions_strings(void)
 {
    free(unrecognized_extensions.env);
@@ -235,7 +235,6 @@ _mesa_one_time_init_extension_overrides(const char *ov
       free(env);
    } else {
       unrecognized_extensions.env = env;
-      atexit(free_unknown_extensions_strings);
    }
 }
 
