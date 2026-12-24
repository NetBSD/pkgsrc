$NetBSD: patch-dbdimp.c,v 1.1 2026/12/24 02:39:20 markd Exp $

Fix ctype(3) usage.

--- dbdimp.c.orig	2019-01-09 06:45:48.000000000 +0000
+++ dbdimp.c
@@ -543,7 +543,7 @@ static char *parse_params(
   if (num_params == 0)
     return NULL;
 
-  while (isspace(*statement))
+  while (isspace((unsigned char) *statement))
   {
     ++statement;
     --slen;
@@ -3081,13 +3081,13 @@ dbd_st_prepare(
         }
       }
       else if (str_ptr < str_last_ptr - 6 &&
-          isspace(*(str_ptr + 0)) &&
-          tolower(*(str_ptr + 1)) == 'l' &&
-          tolower(*(str_ptr + 2)) == 'i' &&
-          tolower(*(str_ptr + 3)) == 'm' &&
-          tolower(*(str_ptr + 4)) == 'i' &&
-          tolower(*(str_ptr + 5)) == 't' &&
-          isspace(*(str_ptr + 6)))
+          isspace((unsigned char) *(str_ptr + 0)) &&
+          tolower((unsigned char) *(str_ptr + 1)) == 'l' &&
+          tolower((unsigned char) *(str_ptr + 2)) == 'i' &&
+          tolower((unsigned char) *(str_ptr + 3)) == 'm' &&
+          tolower((unsigned char) *(str_ptr + 4)) == 'i' &&
+          tolower((unsigned char) *(str_ptr + 5)) == 't' &&
+          isspace((unsigned char) *(str_ptr + 6)))
       {
         if (DBIc_TRACE_LEVEL(imp_xxh) >= 2)
           PerlIO_printf(DBIc_LOGPIO(imp_xxh), "LIMIT set limit flag to 1\n");
@@ -3098,11 +3098,11 @@ dbd_st_prepare(
         Place holders not supported in CALL's
       */
       if (str_ptr < str_last_ptr - 4 &&
-           tolower(*(str_ptr + 0)) == 'c' &&
-           tolower(*(str_ptr + 1)) == 'a' &&
-           tolower(*(str_ptr + 2)) == 'l' &&
-           tolower(*(str_ptr + 3)) == 'l' &&
-           isspace(*(str_ptr + 4)))
+           tolower((unsigned char) *(str_ptr + 0)) == 'c' &&
+           tolower((unsigned char) *(str_ptr + 1)) == 'a' &&
+           tolower((unsigned char) *(str_ptr + 2)) == 'l' &&
+           tolower((unsigned char) *(str_ptr + 3)) == 'l' &&
+           isspace((unsigned char) *(str_ptr + 4)))
       {
         if (DBIc_TRACE_LEVEL(imp_xxh) >= 2)
           PerlIO_printf(DBIc_LOGPIO(imp_xxh), "Disable PS mode for CALL()\n");
@@ -3566,7 +3566,7 @@ my_ulonglong mysql_st_internal_execute(
     /* remove pre-space */
     slen-= 10;
     sbuf+= 10;
-    while (slen && isspace(*sbuf)) { --slen;  ++sbuf; }
+    while (slen && isspace((unsigned char) *sbuf)) { --slen;  ++sbuf; }
 
     if (!slen)
     {
@@ -3582,7 +3582,7 @@ my_ulonglong mysql_st_internal_execute(
     strncpy(table, sbuf, slen);
     sbuf= table;
 
-    while (slen && !isspace(*sbuf))
+    while (slen && !isspace((unsigned char) *sbuf))
     {
       --slen;
       ++sbuf;
@@ -5703,7 +5703,7 @@ static int parse_number(char *string, ST
     cp= string;
 
     /* Skip leading whitespace */
-    while (*cp && isspace(*cp))
+    while (*cp && isspace((unsigned char) *cp))
       cp++;
 
     for ( ; *cp; cp++)
@@ -5746,7 +5746,7 @@ static int parse_number(char *string, ST
         }
         seen_plus= 1;
       }
-      else if (!isdigit(*cp))
+      else if (!isdigit((unsigned char) *cp))
       {
         /* Not sure why this was changed */
         /* seen_digit= 1; */
