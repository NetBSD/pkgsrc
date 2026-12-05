$NetBSD: patch-src_cpdup.c,v 1.1 2026/12/05 13:30:44 wiz Exp $

Backport patches from upstream removing calls to bzero() bcopy() bcmp() and 
strlcmp(). Means that eg. Linux does not need to depend on libbsd.

--- src/cpdup.c.orig	2026-12-02 02:12:37.620701672 +0000
+++ src/cpdup.c
@@ -349,7 +349,7 @@ main(int ac, char **av)
 	fprintf(stderr, "Group[%d] == %d\n", i, GroupList[i]);
 #endif
 
-    bzero(&info, sizeof(info));
+    memset(&info, 0, sizeof(info));
     if (dst) {
 	DstBaseLen = strlen(dst);
 	info.spath = src;
@@ -550,7 +550,7 @@ hltadd(struct stat *stp, const char *path)
     new->ino = stp->st_ino;
     new->dino = (ino_t)-1;
     new->refs = 1;
-    bcopy(path, new->name, plen + 1);
+    memcpy(new->name, path, plen + 1);
     new->nlinked = 1;
     new->prev = NULL;
     n = stp->st_ino & HLMASK;
@@ -663,7 +663,7 @@ validate_check(const char *spath, const char *dpath)
 		    CountTargetReadBytes += x;
 	    if (x != n)
 		break;
-	    if (bcmp(iobuf1, iobuf2, n) != 0)
+	    if (memcmp(iobuf1, iobuf2, n) != 0)
 		break;
 	}
 	free(iobuf1);
@@ -1040,7 +1040,7 @@ relink:
 		hc_chflags(&DstHost, dpath, stat1->st_flags);
 #endif
 	    if (ForceOpt || mtimecmp(stat1, &st2) != 0) {
-		bzero(tv, sizeof(tv));
+		memset(tv, 0, sizeof(tv));
 		tv[0].tv_sec = stat1->st_mtime;
 		tv[1].tv_sec = stat1->st_mtime;
 #if defined(st_mtime)  /* A macro, so very likely on modern POSIX */
@@ -1146,7 +1146,7 @@ relink:
 		if (n == 0) {
 		    struct timeval tv[2];
 
-		    bzero(tv, sizeof(tv));
+		    memset(tv, 0, sizeof(tv));
 		    tv[0].tv_sec = stat1->st_mtime;
 		    tv[1].tv_sec = stat1->st_mtime;
 #if defined(st_mtime)
@@ -1236,12 +1236,12 @@ skip_copy:
 		n2 = -1;
 	}
 	if (n1 >= 0) {
-	    if (ForceOpt || n1 != n2 || bcmp(link1, link2, n1) != 0 ||
+	    if (ForceOpt || n1 != n2 || memcmp(link1, link2, n1) != 0 ||
 		(st2Valid && symlink_mfo_test(&DstHost, stat1, &st2))
 	    ) {
 		struct timeval tv[2];
 
-		bzero(tv, sizeof(tv));
+		memset(tv, 0, sizeof(tv));
 		tv[0].tv_sec = stat1->st_mtime;
 		tv[1].tv_sec = stat1->st_mtime;
 #if defined(st_mtime)
@@ -1415,7 +1415,7 @@ ScanDir(List *list, struct HostConf *host, const char 
 		    }
 		    bufused = strlen(next);
 		    if (bufused)
-			bcopy(next, buf, bufused);
+			memcpy(buf, next, bufused);
 		}
 		if (bufused) {
 		    /* last line has no trailing newline */
@@ -1554,7 +1554,7 @@ InitList(List *list)
 static void
 InitList(List *list)
 {
-    bzero(list, sizeof(List));
+    memset(list, 0, sizeof(List));
     list->li_Node.no_Next = &list->li_Node;
 }
 
