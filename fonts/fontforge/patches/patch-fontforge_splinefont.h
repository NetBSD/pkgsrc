$NetBSD: patch-fontforge_splinefont.h,v 1.6 2026/12/30 20:09:38 wiz Exp $

Chunk 1: Use proper type for iconv(3) arguments.
https://github.com/fontforge/fontforge/pull/5637

Others: NetBSD does not implement uselocale().
https://github.com/fontforge/fontforge/pull/5638

--- fontforge/splinefont.h.orig	2025-10-09 18:58:56.000000000 +0000
+++ fontforge/splinefont.h
@@ -747,8 +747,8 @@ typedef struct enc {
     int iso_2022_escape_len;
     int low_page, high_page;
     char *iconv_name;	/* For compatibility to old versions we might use a different name from that used by iconv. */
-    iconv_t *tounicode;
-    iconv_t *fromunicode;
+    iconv_t tounicode;
+    iconv_t fromunicode;
     int (*tounicode_func)(int);
     int (*fromunicode_func)(int);
     unsigned int is_temporary: 1;	/* freed when the map gets freed */
@@ -1951,8 +1951,11 @@ extern void debug_printHint( StemInfo *h, char* msg );
 
 extern void debug_printHint( StemInfo *h, char* msg );
 
-#if defined(_WIN32) || defined(__HAIKU__)
+#if defined(__NetBSD__)
+/* NetBSD defines locale_t and the masks below, but has no uselocale() */
 #define BAD_LOCALE_HACK
+#elif defined(_WIN32) || defined(__HAIKU__)
+#define BAD_LOCALE_HACK
 typedef char* locale_t;
 #define LC_GLOBAL_LOCALE ((locale_t)-1)
 #define LC_ALL_MASK LC_ALL
@@ -1973,7 +1976,7 @@ static inline void switch_to_c_locale(locale_t * tmplo
   }
 #else
   // Yes, it is dirty. But so is an operating system that doesn't support threaded locales.
-  *oldlocale_p = (locale_t)copy(setlocale(LC_NUMERIC_MASK, "C"));
+  *oldlocale_p = (locale_t)copy(setlocale(LC_NUMERIC, "C"));
   if (*oldlocale_p == NULL) fprintf(stderr, "Failed to change locale.\n");
 #endif
 }
@@ -1985,7 +1988,7 @@ static inline void switch_to_old_locale(locale_t * tmp
   if (*tmplocale_p != NULL) { freelocale(*tmplocale_p); *tmplocale_p = NULL; }
 #else
   if (*oldlocale_p != NULL) {
-    setlocale(LC_NUMERIC_MASK, (char*)(*oldlocale_p));
+    setlocale(LC_NUMERIC, (char*)(*oldlocale_p));
     free((char*)(*oldlocale_p));
     *oldlocale_p = NULL;
   }
@@ -2005,7 +2008,7 @@ static inline locale_t uselocale_hack(locale_t dataset
 #ifndef BAD_LOCALE_HACK
   return uselocale(dataset);
 #else
-  return (locale_t)copy(setlocale(LC_ALL_MASK, (char*)dataset));
+  return (locale_t)copy(setlocale(LC_ALL, (char*)dataset));
 #endif
 }
 
