$NetBSD: patch-lib_eventlog_eventlog__conf.c,v 1.1 2026/12/31 13:57:06 kim Exp $

CVE-2026-35535: Drop root's group as well when running the mailer as the
user, and do not run it if dropping privileges fails.
https://github.com/sudo-project/sudo/commit/3e474c2f201484be83d994ae10a4e20e8c81bb69

--- lib/eventlog/eventlog_conf.c.orig	2025-07-25 02:20:41.000000000 +0000
+++ lib/eventlog/eventlog_conf.c
@@ -70,6 +70,7 @@ static struct eventlog_config evl_conf =
     MAXSYSLOGLEN,		/* syslog_maxlen */
     0,				/* file_maxlen */
     ROOT_UID,			/* mailuid */
+    ROOT_GID,			/* mailgid */
     false,			/* omit_hostname */
     _PATH_SUDO_LOGFILE,		/* logpath */
     "%h %e %T",			/* time_fmt */
@@ -151,9 +152,10 @@ eventlog_set_file_maxlen(size_t len)
 }
 
 void
-eventlog_set_mailuid(uid_t uid)
+eventlog_set_mailuser(uid_t uid, gid_t gid)
 {
     evl_conf.mailuid = uid;
+    evl_conf.mailgid = gid;
 }
 
 void
