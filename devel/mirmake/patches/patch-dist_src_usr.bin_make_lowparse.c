$NetBSD: patch-dist_src_usr.bin_make_lowparse.c,v 1.1 2026/12/14 09:36:20 vins Exp $

--- dist/src/usr.bin/make/lowparse.c.orig	2007-06-21 14:01:33.000000000 +0000
+++ dist/src/usr.bin/make/lowparse.c
@@ -36,6 +36,7 @@
 #include <stdlib.h>
 #include <string.h>
 #include <unistd.h>
+#include <sys/types.h>
 #include "config.h"
 #include "defines.h"
 #include "buf.h"
@@ -61,6 +62,8 @@ typedef struct {
     /* Line buffer. */
     char		*ptr;	/* Where we are. */
     char		*end;	/* Don't overdo it. */
+    char		*linebuf;	/* Buffer used by getline(). */
+    size_t		linecap;	/* Allocated size of linebuf. */
 } IFile;
 
 static IFile	*current;	/* IFile being parsed. */
@@ -122,6 +125,8 @@ new_ifile(const char *name, FILE *stream
     ifile->lineno = 0;
     ifile->F = stream;
     ifile->ptr = ifile->end = NULL;
+    ifile->linebuf = NULL;
+    ifile->linecap = 0;
     return ifile;
 }
 
@@ -130,6 +135,8 @@ free_ifile(IFile *ifile)
 {
     if (ifile->F && fileno(ifile->F) != STDIN_FILENO)
 	(void)fclose(ifile->F);
+
+    free(ifile->linebuf);
     free(ifile->str);
     /* Note we can't free the file names yet, as they are embedded in GN for
      * error reports. */
@@ -186,17 +193,23 @@ Parse_NextFile(void)
 static int
 newline(void)
 {
-    size_t len;
+    ssize_t len;
 
     if (current->F) {
-	current->ptr = fgetln(current->F, &len);
-	if (current->ptr) {
-	    current->end = current->ptr + len;
-	    return *current->ptr++;
-	} else {
-	    current->end = NULL;
-	}
+        len = getline(&current->linebuf,
+                      &current->linecap, current->F);
+
+        if (len >= 0) {
+            current->ptr = current->linebuf;
+            current->end = current->ptr + len;
+
+            return *current->ptr++;
+        } else {
+            current->ptr = NULL;
+            current->end = NULL;
+        }
     }
+
     return EOF;
 }
 
