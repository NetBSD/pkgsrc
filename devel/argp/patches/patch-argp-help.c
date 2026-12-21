$NetBSD: patch-argp-help.c,v 1.4 2026/12/21 22:08:55 wiedi Exp $

Fix ctype(3) usage.

--- argp-help.c.orig	2022-05-03 07:41:05.000000000 +0000
+++ argp-help.c
@@ -26,6 +26,9 @@
 #endif
 
 /* AIX requires this to be the first thing in the file.  */
+#if defined(__sun)
+#include <alloca.h>
+#endif
 #ifndef __GNUC__
 #if HAVE_ALLOCA_H || 0
 #include <alloca.h>
@@ -176,7 +179,7 @@ fill_in_uparams(const struct argp_state*
 #define SKIPWS(p)                                                                                  \
     do                                                                                             \
     {                                                                                              \
-        while (isspace(*p))                                                                        \
+        while (isspace((unsigned char)*p))                                                                        \
             p++;                                                                                   \
     } while (0);
 
@@ -186,14 +189,14 @@ fill_in_uparams(const struct argp_state*
         {
             SKIPWS(var);
 
-            if (isalpha(*var))
+            if (isalpha((unsigned char)*var))
             {
                 size_t var_len;
                 const struct uparam_name* un;
                 int unspec = 0, val = 0;
                 const char* arg = var;
 
-                while (isalnum(*arg) || *arg == '-' || *arg == '_')
+                while (isalnum((unsigned char)*arg) || *arg == '-' || *arg == '_')
                     arg++;
                 var_len = arg - var;
 
@@ -218,10 +221,10 @@ fill_in_uparams(const struct argp_state*
                     else
                         val = 1;
                 }
-                else if (isdigit(*arg))
+                else if (isdigit((unsigned char)*arg))
                 {
                     val = atoi(arg);
-                    while (isdigit(*arg))
+                    while (isdigit((unsigned char)*arg))
                         arg++;
                     SKIPWS(arg);
                 }
@@ -732,12 +735,12 @@ canon_doc_option(const char** name)
 {
     int non_opt;
     /* Skip initial whitespace.  */
-    while (isspace(**name))
+    while (isspace((unsigned char)**name))
         (*name)++;
     /* Decide whether this looks like an option (leading `-') or not.  */
     non_opt = (**name != '-');
     /* Skip until part of name used for sorting.  */
-    while (**name && !isalnum(**name))
+    while (**name && !isalnum((unsigned char)**name))
         (*name)++;
     return non_opt;
 }
