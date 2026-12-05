$NetBSD: patch-src_md5.c,v 1.1 2026/12/05 13:30:44 wiz Exp $

Backport patches from upstream removing calls to bzero() bcopy() bcmp() and 
strlcmp(). Means that eg. Linux does not need to depend on libbsd.

--- src/md5.c.orig	2026-12-02 02:35:02.320429922 +0000
+++ src/md5.c
@@ -115,7 +115,7 @@ md5_cache(const char *spath, int sdirlen)
 		exit(EXIT_FAILURE);
 	    }
 
-	    bzero(node, sizeof(MD5Node));
+	    memset(node, 0, sizeof(MD5Node));
 	    node->md_Code = fextract(fi, -1, &c, ' ');
 	    node->md_Accessed = 1;
 	    if ((s = fextract(fi, -1, &c, ' ')) != NULL) {
@@ -163,7 +163,7 @@ md5_lookup(const char *sfile)
 		exit(EXIT_FAILURE);
 	}
 
-	bzero(node, sizeof(MD5Node));
+	memset(node, 0, sizeof(MD5Node));
 	node->md_Name = strdup(sfile);
     }
     node->md_Accessed = 1;
