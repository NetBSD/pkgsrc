$NetBSD: patch-lib_iolog_iolog__json.c,v 1.1 2026/12/31 13:57:06 kim Exp $

CVE-2026-149763: Reject a log.json without submituser, which leads to a
NULL pointer dereference as well.  Upstream requires more fields, which
could make sudoreplay reject valid logs, such as those without a tty.
https://github.com/sudo-project/sudo/commit/a8546ab2c3f8193d6c6fa878aa738a72d17926a1 (in part)

--- lib/iolog/iolog_json.c.orig	2025-07-25 02:20:41.000000000 +0000
+++ lib/iolog/iolog_json.c
@@ -50,6 +50,13 @@ iolog_parse_loginfo_json(FILE *fp, const
 
 	/* Cleanup. */
 	eventlog_json_free(root);
+
+	/* The event log code requires submituser to be set. */
+	if (evlog->submituser == NULL) {
+	    sudo_debug_printf(SUDO_DEBUG_ERROR|SUDO_DEBUG_LINENO,
+		"missing submituser in log.json");
+	    ret = false;
+	}
     }
 
     debug_return_bool(ret);
