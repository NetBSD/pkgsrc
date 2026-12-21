$NetBSD: patch-src_lib_cd.c,v 1.1 2026/12/21 09:29:09 wiedi Exp $

Fix for "chained comparison 'X <= Y < Z' does not behave the same
as a mathematical expression"

--- src/lib/cd.c.orig	2006-02-15 00:10:05
+++ src/lib/cd.c
@@ -144,7 +144,7 @@ Track *cd_get_track (Cd *cd, int i)
 
 Track *cd_get_track (Cd *cd, int i)
 {
-	if (0 < i <= cd->ntrack)
+	if (0 < i && i <= cd->ntrack)
 		return cd->track[i - 1];
 
 	return NULL;
@@ -277,7 +277,7 @@ long track_get_index (Track *track, int i)
 
 long track_get_index (Track *track, int i)
 {
-	if (0 <= i < track->nindex)
+	if (0 <= i && i < track->nindex)
 		return track->index[i];
 
 	return -1;
