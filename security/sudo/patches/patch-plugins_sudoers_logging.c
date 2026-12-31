$NetBSD: patch-plugins_sudoers_logging.c,v 1.4 2026/12/31 13:57:06 kim Exp $

CVE-2026-35535: Drop root's group as well when running the mailer as the
user, and do not run it if dropping privileges fails.
https://github.com/sudo-project/sudo/commit/3e474c2f201484be83d994ae10a4e20e8c81bb69

--- plugins/sudoers/logging.c.orig	2025-07-25 02:20:41.000000000 +0000
+++ plugins/sudoers/logging.c
@@ -1157,7 +1157,7 @@ init_eventlog_config(void)
     eventlog_set_syslog_alertpri(def_syslog_badpri);
     eventlog_set_syslog_maxlen(def_syslog_maxlen);
     eventlog_set_file_maxlen(def_loglinelen);
-    eventlog_set_mailuid(ROOT_UID);
+    eventlog_set_mailuser(ROOT_UID, ROOT_GID);
     eventlog_set_omit_hostname(!def_log_host);
     eventlog_set_logpath(def_logfile);
     eventlog_set_time_fmt(def_log_year ? "%h %e %T %Y" : "%h %e %T");
