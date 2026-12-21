$NetBSD: patch-src_util_fy-utils.c,v 1.1 2026/12/21 22:33:03 wiedi Exp $

SunOS doesn't have cfmakeraw

--- src/util/fy-utils.c.orig	2026-12-21 22:18:15.574117679 +0000
+++ src/util/fy-utils.c
@@ -434,8 +434,16 @@ fy_term_set_raw(int fd, struct termios *
 
 	newt = t;
 
+#if defined(__sun)
+	newt.c_iflag &= ~(IMAXBEL|IGNBRK|BRKINT|PARMRK|ISTRIP|INLCR|IGNCR|ICRNL|IXON);
+	newt.c_oflag &= ~OPOST;
+	newt.c_lflag &= ~(ECHO|ECHONL|ICANON|ISIG|IEXTEN);
+	newt.c_cflag &= ~(CSIZE|PARENB);
+	newt.c_cflag |= CS8;
+#else
 	cfmakeraw(&newt);
-    
+#endif
+
 	ret = tcsetattr(fd, TCSANOW, &newt);
 	if (ret != 0)
 		return ret;
