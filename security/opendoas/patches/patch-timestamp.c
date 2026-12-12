$NetBSD: patch-timestamp.c,v 1.1 2026/12/12 21:48:34 vins Exp $

* Add timestamp support on FreeBSD.
  From: https://github.com/Duncaen/OpenDoas/pull/127
* Add timestamp support on NetBSD. 

--- timestamp.c.orig	2022-01-26 16:01:11.000000000 +0000
+++ timestamp.c
@@ -62,7 +62,17 @@
 
 #include <sys/ioctl.h>
 #include <sys/stat.h>
+#if defined(__linux__)
 #include <sys/vfs.h>
+#elif defined(__freebsd__)
+#include <sys/types.h>
+#include <sys/user.h>
+#include <libutil.h>
+#elif defined(__netbsd__)
+#include <sys/time.h>
+#include <sys/types.h>
+#include <sys/sysctl.h>
+#endif
 
 #if !defined(timespecisset) || \
     !defined(timespeccmp) || \
@@ -86,7 +96,11 @@
 #include "doas.h"
 
 #ifndef TIMESTAMP_DIR
-#	define TIMESTAMP_DIR "/run/doas"
+#	ifdef __linux__
+#		define TIMESTAMP_DIR "/run/doas"
+# 	else
+#		define TIMESTAMP_DIR "@VARBASE@/run/doas"
+# 	endif
 #endif
 
 #if defined(TIMESTAMP_TMPFS) && defined(__linux__)
@@ -95,7 +109,15 @@
 #	endif
 #endif
 
-#ifdef __linux__
+#if defined(__netbsd__)
+#	define BT_CLOCK	CLOCK_MONOTONIC
+#	define RT_CLOCK CLOCK_REALTIME
+#else
+#	define BT_CLOCK CLOCK_BOOTTIME
+#	define RT_CLOCK CLOCK_REALTIME
+#endif
+
+#if defined(__linux__)
 /* Use tty_nr from /proc/self/stat instead of using
  * ttyname(3), stdin, stdout and stderr are user
  * controllable and would allow to reuse timestamps
@@ -173,6 +195,70 @@ proc_info(pid_t pid, int *ttynr, unsigne
 
 	return -1;
 }
+#elif defined(__freebsd__)
+static int
+proc_info(pid_t pid, int *ttynr, unsigned long long *starttime)
+{
+	struct kinfo_proc *ki = kinfo_getproc(pid);
+	*ttynr = ki->ki_tdev;
+	*starttime = ki->ki_start.tv_usec;
+	free(ki);
+	return 0;
+}
+#elif defined(__netbsd__)
+/*
+ * Process information is exposed through the kinfo_proc2 struct.
+ * p_tdev identifies the controlling terminal.
+ * p_ustart_(u)sec identify the process start time.
+ */
+static int
+proc_info(pid_t pid, dev_t *ttynr, struct timespec *starttime)
+{
+	int mib[6];
+	size_t len;
+	struct kinfo_proc2 ki;
+
+	mib[0] = CTL_KERN;
+	mib[1] = KERN_PROC2;
+	mib[2] = KERN_PROC_PID;
+	mib[3] = pid;
+	mib[4] = sizeof(ki);
+	mib[5] = 1;
+
+	memset(&ki, 0, sizeof(ki));
+	len = sizeof(ki);
+
+	/* Populate struct. */
+	if (sysctl(mib, 6, &ki, &len, NULL, 0) == -1 || len == 0) {
+		warn("sysctl KERN_PROC2 failed for pid %d", (int)pid);
+		return -1;
+	}
+	if (len != sizeof(ki) || ki.p_pid != pid)  {
+		warnx("process %d lookup returned unexpected pid %d",
+		      (int)pid, ki.p_pid);
+		errno = ESRCH;
+		return -1;
+	}
+	/* Reject procs without a controlling terminal. */
+	if (!(ki.p_eflag & EPROC_CTTY)) {
+		errno = ENXIO;
+		return -1;
+	}
+	/* Verify process start-time info */
+	if (!ki.p_uvalid || ki.p_ustart_usec >= 1000000) {
+		warnx("invalid process start time for pid %d", (int)pid);
+		errno = EINVAL;
+		return -1;
+	}
+
+	*ttynr = (dev_t)ki.p_tdev;
+
+        /* Calculate process start-time in microseconds. */
+	starttime->tv_sec = ki.p_ustart_sec;
+	starttime->tv_nsec = ki.p_ustart_usec * 1000L;	
+
+	return 0;
+}
 #else
 #error "proc_info not implemented"
 #endif
@@ -181,16 +267,27 @@ static int
 timestamp_path(char *buf, size_t len)
 {
 	pid_t ppid, sid;
-	unsigned long long starttime;
+#ifdef __netbsd__
+	int n;
+	dev_t ttynr;
+	struct timespec starttime;
+#else
 	int n, ttynr;
-
+	unsigned long long starttime;
+#endif	
 	ppid = getppid();
 	if ((sid = getsid(0)) == -1)
 		return -1;
 	if (proc_info(ppid, &ttynr, &starttime) == -1)
 		return -1;
+#ifdef __netbsd__
+	n = snprintf(buf, len, TIMESTAMP_DIR "/%d-%d-%lu-%lld.%09ld-%d",
+	    ppid, sid, ttynr, (long long)starttime.tv_sec,
+	    starttime.tv_nsec, getuid());
+#else
 	n = snprintf(buf, len, TIMESTAMP_DIR "/%d-%d-%d-%llu-%d",
 	    ppid, sid, ttynr, starttime, getuid());
+#endif
 	if (n < 0 || n >= (int)len)
 		return -1;
 	return 0;
@@ -201,8 +298,8 @@ timestamp_set(int fd, int secs)
 {
 	struct timespec ts[2], timeout = { .tv_sec = secs, .tv_nsec = 0 };
 
-	if (clock_gettime(CLOCK_BOOTTIME, &ts[0]) == -1 ||
-	    clock_gettime(CLOCK_REALTIME, &ts[1]) == -1)
+	if (clock_gettime(BT_CLOCK, &ts[0]) == -1 ||
+	    clock_gettime(RT_CLOCK, &ts[1]) == -1)
 		return -1;
 
 	timespecadd(&ts[0], &timeout, &ts[0]);
@@ -228,8 +325,8 @@ timestamp_check(int fd, int secs)
 	if (!timespecisset(&st.st_atim) || !timespecisset(&st.st_mtim))
 		return 0;
 
-	if (clock_gettime(CLOCK_BOOTTIME, &ts[0]) == -1 ||
-	    clock_gettime(CLOCK_REALTIME, &ts[1]) == -1) {
+	if (clock_gettime(BT_CLOCK, &ts[0]) == -1 ||
+	    clock_gettime(RT_CLOCK, &ts[1]) == -1) {
 		warn("clock_gettime");
 		return 0;
 	}
