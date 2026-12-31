$NetBSD: patch-lib_eventlog_eventlog.c,v 1.1 2026/12/31 13:57:06 kim Exp $

CVE-2026-35535: Drop root's group as well when running the mailer as the
user, and do not run it if dropping privileges fails.
https://github.com/sudo-project/sudo/commit/3e474c2f201484be83d994ae10a4e20e8c81bb69

CVE-2026-149763: Fix NULL pointer dereference in sudo_logsrvd on a
RestartMessage when log_exit is enabled.
https://github.com/sudo-project/sudo/commit/8ca2fba5d7a6db539987452c6c8a0bca13b182db

Prevent an endless loop when logging a very long user name to syslog.
https://github.com/sudo-project/sudo/commit/0e2c37611587cee9c12eaa2afe79b3b5ba48876e
(adapted: the user name is not escaped in this version)

--- lib/eventlog/eventlog.c.orig	2025-07-25 02:20:41.000000000 +0000
+++ lib/eventlog/eventlog.c
@@ -231,7 +231,7 @@ new_logline(int event_type, int flags, s
     }
 
     if (!sudo_lbuf_error(lbuf))
-	debug_return_bool(true);
+	debug_return_bool(lbuf->buf ? true : false);
 oom:
     sudo_warnx(U_("%s: %s"), __func__, U_("unable to allocate memory"));
     debug_return_bool(false);
@@ -304,15 +304,13 @@ exec_mailer(int pipein)
 	syslog(LOG_ERR, _("unable to dup stdin: %m")); // -V618
 	sudo_debug_printf(SUDO_DEBUG_ERROR,
 	    "unable to dup stdin: %s", strerror(errno));
-	sudo_debug_exit(__func__, __FILE__, __LINE__, sudo_debug_subsys);
-	_exit(127);
+	goto bad;
     }
 
     /* Build up an argv based on the mailer path and flags */
     if ((mflags = strdup(evl_conf->mailerflags)) == NULL) {
 	syslog(LOG_ERR, _("unable to allocate memory")); // -V618
-	sudo_debug_exit(__func__, __FILE__, __LINE__, sudo_debug_subsys);
-	_exit(127);
+	goto bad;
     }
     argv[0] = sudo_basename(mpath);
 
@@ -331,11 +329,23 @@ exec_mailer(int pipein)
     if (setuid(ROOT_UID) != 0) {
 	sudo_debug_printf(SUDO_DEBUG_ERROR, "unable to change uid to %u",
 	    ROOT_UID);
+	goto bad;
+    }
+    if (setgid(evl_conf->mailgid) != 0) {
+	sudo_debug_printf(SUDO_DEBUG_ERROR, "unable to change gid to %u",
+	    (unsigned int)evl_conf->mailgid);
+	goto bad;
+    }
+    if (setgroups(1, &evl_conf->mailgid) != 0) {
+	sudo_debug_printf(SUDO_DEBUG_ERROR, "unable to set groups to %u",
+	    (unsigned int)evl_conf->mailgid);
+	goto bad;
     }
     if (evl_conf->mailuid != ROOT_UID) {
 	if (setuid(evl_conf->mailuid) != 0) {
 	    sudo_debug_printf(SUDO_DEBUG_ERROR, "unable to change uid to %u",
 		(unsigned int)evl_conf->mailuid);
+	    goto bad;
 	}
     }
     sudo_debug_exit(__func__, __FILE__, __LINE__, sudo_debug_subsys);
@@ -347,6 +357,9 @@ exec_mailer(int pipein)
     sudo_debug_printf(SUDO_DEBUG_ERROR, "unable to execute %s: %s",
 	mpath, strerror(errno));
     _exit(127);
+bad:
+    sudo_debug_exit(__func__, __FILE__, __LINE__, sudo_debug_subsys);
+    _exit(127);
 }
 
 /* Send a message to the mailto user */
@@ -994,7 +1007,7 @@ static bool
 do_syslog_sudo(int pri, char *logline, const struct eventlog *evlog)
 {
     const struct eventlog_config *evl_conf = eventlog_getconf();
-    size_t len, maxlen;
+    size_t len, maxlen, overhead;
     char *p, *tmp, save;
     const char *fmt;
     debug_decl(do_syslog_sudo, SUDO_DEBUG_UTIL);
@@ -1011,8 +1024,9 @@ do_syslog_sudo(int pri, char *logline, c
      * Log the full line, breaking into multiple syslog(3) calls if necessary
      */
     fmt = _("%8s : %s");
-    maxlen = evl_conf->syslog_maxlen -
-	(strlen(fmt) - 5 + strlen(evlog->submituser));
+    overhead = strlen(fmt) - 5 + strlen(evlog->submituser);
+    maxlen = evl_conf->syslog_maxlen > overhead ?
+	evl_conf->syslog_maxlen - overhead : 1;
     for (p = logline; *p != '\0'; ) {
 	len = strlen(p);
 	if (len > maxlen) {
@@ -1040,8 +1054,9 @@ do_syslog_sudo(int pri, char *logline, c
 	    p += len;
 	}
 	fmt = _("%8s : (command continued) %s");
-	maxlen = evl_conf->syslog_maxlen -
-	    (strlen(fmt) - 5 + strlen(evlog->submituser));
+	overhead = strlen(fmt) - 5 + strlen(evlog->submituser);
+	maxlen = evl_conf->syslog_maxlen > overhead ?
+	    evl_conf->syslog_maxlen - overhead : 1;
     }
 done:
     evl_conf->close_log(EVLOG_SYSLOG, NULL);
