$NetBSD: patch-lib_stackio.c,v 1.2 2026/12/14 21:11:57 wiz Exp $

Fix memory leak in error case.

Fix ctype(3) usage.

--- lib/stackio.c.orig	2019-08-30 23:01:18.000000000 +0000
+++ lib/stackio.c
@@ -236,6 +236,12 @@ FILE *stackfopen(char *filename, char *mode, void **v_
 			*listhead = newlistitem;
 		}
 	}
+	else if (fdhead == NULL) {
+		xfree(stackfd_base);
+		stackfd_base = NULL;
+		xfree(stackfd_mode);
+		stackfd_mode = NULL;
+	}
 
 	MEMUNDEFINE(stackfd_filename);
 
@@ -439,7 +445,7 @@ char *stackfgets(strbuffer_t *buffer, char *extraincl)
 			eol = bufpastwhitespace + strcspn(bufpastwhitespace, "\r\n"); if (eol) { eolchar = *eol; *eol = '\0'; }
 			newfn = bufpastwhitespace + strcspn(bufpastwhitespace, " \t");
 			newfn += strspn(newfn, " \t");
-			while (*newfn && isspace(*(newfn + strlen(newfn) - 1))) *(newfn + strlen(newfn) -1) = '\0';
+			while (*newfn && isspace((unsigned char)*(newfn + strlen(newfn) - 1))) *(newfn + strlen(newfn) -1) = '\0';
 
 			if (*newfn && (stackfopen(newfn, "r", (void **)fdhead->listhead) != NULL))
 				return stackfgets(buffer, extraincl);
@@ -457,7 +463,7 @@ char *stackfgets(strbuffer_t *buffer, char *extraincl)
 			eol = bufpastwhitespace + strcspn(bufpastwhitespace, "\r\n"); if (eol) { eolchar = *eol; *eol = '\0'; }
 			dirfn = bufpastwhitespace + 9;
 			dirfn += strspn(dirfn, " \t");
-			while (*dirfn && isspace(*(dirfn + strlen(dirfn) - 1))) *(dirfn + strlen(dirfn) -1) = '\0';
+			while (*dirfn && isspace((unsigned char)*(dirfn + strlen(dirfn) - 1))) *(dirfn + strlen(dirfn) -1) = '\0';
 
 			if (*dirfn) addtofnlist(dirfn, optional, (void **)fdhead->listhead);
 			if (fnlist && (stackfopen(fnlist->name, "r", (void **)fdhead->listhead) != NULL)) {
