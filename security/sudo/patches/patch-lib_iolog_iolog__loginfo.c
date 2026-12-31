$NetBSD: patch-lib_iolog_iolog__loginfo.c,v 1.1 2026/12/31 13:57:06 kim Exp $

Fix NULL pointer dereference in sudo_logsrvd on an AcceptMessage without
command arguments.
https://github.com/sudo-project/sudo/commit/e1fad8affe215e402dcaebf3e93bf82c6339afab

--- lib/iolog/iolog_loginfo.c.orig	2025-07-25 02:20:41.000000000 +0000
+++ lib/iolog/iolog_loginfo.c
@@ -131,9 +131,11 @@ iolog_write_info_file_legacy(int dfd, st
 	evlog->lines, evlog->columns,
 	evlog->cwd ? evlog->cwd : "unknown");
     fputs(evlog->command ? evlog->command : "unknown", fp);
-    for (av = evlog->runargv + 1; *av != NULL; av++) {
-	fputc(' ', fp);
-	fputs(*av, fp);
+    if (evlog->runargv != NULL && evlog->runargv[0] != NULL) {
+	for (av = evlog->runargv + 1; *av != NULL; av++) {
+	    fputc(' ', fp);
+	    fputs(*av, fp);
+	}
     }
     fputc('\n', fp);
     fflush(fp);
