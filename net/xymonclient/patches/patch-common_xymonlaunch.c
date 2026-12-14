$NetBSD: patch-common_xymonlaunch.c,v 1.1 2026/12/14 21:11:57 wiz Exp $

On config file reload, only remove existing commands after new
file has been successfully opened; log one error if opening failed.

Make sure empty commands are never executed, to avoid segfaults.

--- common/xymonlaunch.c.orig	2014-09-28 09:56:06.000000000 +0000
+++ common/xymonlaunch.c
@@ -90,6 +90,7 @@ void load_config(char *conffn)
 void load_config(char *conffn)
 {
 	static void *configfiles = NULL;
+	static int cfgloadfailed = 0;
 	tasklist_t *twalk, *curtask = NULL;
 	FILE *fd;
 	strbuffer_t *inbuf;
@@ -108,12 +109,26 @@ void load_config(char *conffn)
 		}
 	}
 
-	errprintf("Loading tasklist configuration from %s\n", conffn);
 	if (gethostname(myhostname, sizeof(myhostname)) != 0) {
 		errprintf("Cannot get the local hostname, using 'localhost' (error: %s)\n", strerror(errno));
 		strcpy(myhostname, "localhost");
 	}
 
+	fd = stackfopen(conffn, "r", &configfiles);
+	if (fd == NULL) {
+		if (!cfgloadfailed) {
+			errprintf("Cannot open configuration file %s: %s - keeping current tasklist\n", conffn, strerror(errno));
+			cfgloadfailed = 1;
+		}
+		else {
+			dbgprintf("Cannot open configuration file %s: %s\n", conffn, strerror(errno));
+		}
+		return;
+	}
+	cfgloadfailed = 0;
+
+	errprintf("Loading tasklist configuration from %s\n", conffn);
+
 	/* The cfload flag: -1=delete task, 0=old task unchanged, 1=new/changed task */
 	for (twalk = taskhead; (twalk); twalk = twalk->next) {
 		twalk->cfload = -1;
@@ -139,12 +154,6 @@ void load_config(char *conffn)
 		twalk->depends = NULL;
 	}
 
-	fd = stackfopen(conffn, "r", &configfiles);
-	if (fd == NULL) {
-		errprintf("Cannot open configuration file %s: %s\n", conffn, strerror(errno));
-		return;
-	}
-
 	inbuf = newstrbuffer(0);
 	while (stackfgets(inbuf, NULL)) {
 		sanitize_input(inbuf, 1, 0); if (STRBUFLEN(inbuf) == 0) continue;
@@ -462,6 +471,13 @@ void load_config(char *conffn)
 	for (twalk = taskhead; (twalk); twalk = twalk->next) {
 		if (twalk->group && twalk->pid) twalk->group->currentuse++;
 	}
+
+	for (twalk = taskhead; (twalk); twalk = twalk->next) {
+		if (!twalk->cmd) {
+			errprintf("Configuration error, task '%s' has no CMD - task disabled\n", twalk->key);
+			twalk->disabled = 1;
+		}
+	}
 }
 
 void sig_handler(int signum)
@@ -693,6 +709,12 @@ int main(int argc, char *argv[])
 			         (twalk->crondate && (twalk->cronmin != thisminute) && cronmatch(twalk->crondate) ) /* cron date, has not had run attempt this minute */
 			       ) 
 			   ) {
+				if (!twalk->cmd) {
+					/* Never try to start a task without a command */
+					dbgprintf("Skipping start of task %s, no command defined\n", twalk->key);
+					continue;
+				}
+
 				if (twalk->depends && ((twalk->depends->pid == 0) || (twalk->depends->laststart > (now - 5)))) {
 					dbgprintf("Postponing start of %s due to %s not yet running\n",
 						twalk->key, twalk->depends->key);
