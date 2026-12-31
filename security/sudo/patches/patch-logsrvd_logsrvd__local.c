$NetBSD: patch-logsrvd_logsrvd__local.c,v 1.1 2026/12/31 13:57:06 kim Exp $

CVE-2026-149763: Fix NULL pointer dereference in sudo_logsrvd on a
RestartMessage when log_exit is enabled.
https://github.com/sudo-project/sudo/commit/63745aa5fbdaf808525c088ec314e5075508c1f3 (backported)
Unlike upstream, ignore iolog_path and iolog_file in log.json, which could
leave a dangling pointer.

CVE-2026-150135: Fix NULL pointer dereference in sudo_logsrvd on an
AcceptMessage or RejectMessage in a session that began with an
AlertMessage.
https://github.com/sudo-project/sudo/commit/7d1eeddb41c0fea2ecd9500f35965fa09e8defa3

--- logsrvd/logsrvd_local.c.orig	2025-07-25 02:20:41.000000000 +0000
+++ logsrvd/logsrvd_local.c
@@ -457,6 +457,7 @@ bool
 store_restart_local(RestartMessage *msg, uint8_t *buf, size_t len,
     struct connection_closure *closure)
 {
+    char *iolog_dir;
     struct timespec target;
     struct stat sb;
     int iofd;
@@ -465,40 +466,44 @@ store_restart_local(RestartMessage *msg,
     target.tv_sec = (time_t)msg->resume_point->tv_sec;
     target.tv_nsec = (long)msg->resume_point->tv_nsec;
 
-    /* We must allocate closure->evlog for iolog_path. */
-    closure->evlog = calloc(1, sizeof(*closure->evlog));
-    if (closure->evlog == NULL) {
-	sudo_warnx(U_("%s: %s"), __func__, U_("unable to allocate memory"));
-	closure->errstr = _("unable to allocate memory");
-        goto bad;
-    }
-    closure->evlog->iolog_path = strdup(msg->log_id);
-    if (closure->evlog->iolog_path == NULL) {
+    iolog_dir = strdup(msg->log_id);
+    if (iolog_dir == NULL) {
 	sudo_warnx(U_("%s: %s"), __func__, U_("unable to allocate memory"));
 	closure->errstr = _("unable to allocate memory");
 	goto bad;
     }
 
     /* We use iolog_dir_fd in calls to openat(2) */
-    closure->iolog_dir_fd =
-	iolog_openat(AT_FDCWD, closure->evlog->iolog_path, O_RDONLY);
+    closure->iolog_dir_fd = iolog_openat(AT_FDCWD, iolog_dir, O_RDONLY);
     if (closure->iolog_dir_fd == -1) {
-	sudo_warn("%s", closure->evlog->iolog_path);
+	sudo_warn("%s", iolog_dir);
 	goto bad;
     }
 
     /* If the timing file write bit is clear, log is already complete. */
     if (fstatat(closure->iolog_dir_fd, "timing", &sb, 0) == -1) {
-	sudo_warn("%s/timing", closure->evlog->iolog_path);
+	sudo_warn("%s/timing", iolog_dir);
 	goto bad;
     }
     if (!ISSET(sb.st_mode, S_IWUSR)) {
-	sudo_warn(U_("%s: %s"), closure->evlog->iolog_path,
+	sudo_warn(U_("%s: %s"), iolog_dir,
 	    U_("log is already complete, cannot be restarted"));
 	closure->errstr = _("log is already complete, cannot be restarted");
 	goto bad;
     }
 
+    /* Build evlog from info log file. */
+    closure->evlog = iolog_parse_loginfo(closure->iolog_dir_fd, iolog_dir);
+    if (closure->evlog == NULL) {
+	/* warning already logged by iolog_parse_loginfo() */
+	goto bad;
+    }
+    /* log.json may set these, and iolog_file points into iolog_path. */
+    free(closure->evlog->iolog_path);
+    closure->evlog->iolog_file = NULL;
+    closure->evlog->iolog_path = iolog_dir;
+    iolog_dir = NULL;
+
     /* Open existing I/O log files. */
     if (!iolog_open_all(closure->iolog_dir_fd, closure->evlog->iolog_path,
 	    closure->iolog_files, "r+"))
@@ -524,6 +529,7 @@ store_restart_local(RestartMessage *msg,
     /* Ready to log I/O buffers. */
     debug_return_bool(true);
 bad:
+    free(iolog_dir);
     if (closure->errstr == NULL)
 	closure->errstr = _("unable to restart log");
     debug_return_bool(false);
@@ -544,8 +550,6 @@ store_alert_local(AlertMessage *msg, uin
 	    closure->errstr = _("error parsing AlertMessage");
 	    goto done;
 	}
-	if (closure->evlog == NULL)
-	    closure->evlog = evlog;
     }
     alert_time.tv_sec = (time_t)msg->alert_time->tv_sec;
     alert_time.tv_nsec = (long)msg->alert_time->tv_nsec;
@@ -558,8 +562,7 @@ store_alert_local(AlertMessage *msg, uin
     ret = true;
 
 done:
-    if (closure->evlog != evlog)
-	eventlog_free(evlog);
+    eventlog_free(evlog);
 
     debug_return_bool(ret);
 }
