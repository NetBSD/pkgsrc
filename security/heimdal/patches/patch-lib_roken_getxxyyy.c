$NetBSD: patch-lib_roken_getxxyyy.c,v 1.1 2026/12/17 06:09:28 riastradh Exp $

Use getpwuid_r instead of getpwuid if available for thread-safety.
https://mail-index.netbsd.org/source-changes/2017/09/08/msg088079.html

--- lib/roken/getxxyyy.c.orig	2022-11-15 18:56:58.000000000 +0000
+++ lib/roken/getxxyyy.c
@@ -37,30 +37,19 @@
 
 #ifdef TEST_GETXXYYY
 #undef rk_getpwnam_r
+#undef rk_getpwuid_r
 
 ROKEN_LIB_FUNCTION int ROKEN_LIB_CALL
 rk_getpwnam_r(const char *, struct passwd *, char *, size_t, struct passwd **);
+ROKEN_LIB_FUNCTION int ROKEN_LIB_CALL
+rk_getpwuid_r(uid_t, struct passwd *, char *, size_t, struct passwd **);
 #endif
 
-#if !defined(POSIX_GETPWNAM_R) || defined(TEST_GETXXYYY)
-
-/*
- * At least limit the race between threads
- */
-
-ROKEN_LIB_FUNCTION int ROKEN_LIB_CALL
-rk_getpwnam_r(const char *name, struct passwd *pwd, char *buffer,
-	      size_t bufsize, struct passwd **result)
+static int
+copypw(struct passwd *pwd, char *buffer, size_t bufsize, const struct passwd *p)
 {
-     struct passwd *p;
      size_t slen;
-     
-     *result = NULL;
 
-     p = getpwnam(name);
-     if(p == NULL)
-	 return (errno = ENOENT);
-	 
      memset(pwd, 0, sizeof(*pwd));
 
 #define APPEND(el)					\
@@ -82,6 +71,29 @@ do {							\
      APPEND(pw_dir);
      APPEND(pw_shell);
 
+     return 0;
+}
+
+#if !defined(POSIX_GETPWNAM_R) || defined(TEST_GETXXYYY)
+
+/*
+ * At least limit the race between threads
+ */
+
+ROKEN_LIB_FUNCTION int ROKEN_LIB_CALL
+rk_getpwnam_r(const char *name, struct passwd *pwd, char *buffer,
+	      size_t bufsize, struct passwd **result)
+{
+     struct passwd *p;
+
+     *result = NULL;
+     p = getpwnam(name);
+     if(p == NULL)
+	 return (errno = ENOENT);
+
+     if (copypw(pwd, buffer, bufsize, p))
+	 return errno;
+
      *result = pwd;
 
      return 0;
@@ -89,6 +101,33 @@ do {							\
 
 #endif /* POSIX_GETPWNAM_R */
 
+#if !defined(POSIX_GETPWUID_R) || defined(TEST_GETXXYYY)
+
+/*
+ * At least limit the race between threads
+ */
+
+ROKEN_LIB_FUNCTION int ROKEN_LIB_CALL
+rk_getpwuid_r(uid_t uid, struct passwd *pwd, char *buffer,
+	      size_t bufsize, struct passwd **result)
+{
+     struct passwd *p;
+
+     *result = NULL;
+     p = getpwuid(uid);
+     if(p == NULL)
+	 return (errno = ENOENT);
+
+     if (copypw(pwd, buffer, bufsize, p))
+	 return errno;
+
+     *result = pwd;
+
+     return 0;
+}
+
+#endif /* POSIX_GETPWUID_R */
+
 #ifdef TEST_GETXXYYY
 
 #include <err.h>
@@ -131,6 +170,18 @@ main(int argc, char **argv)
     if (ret == 0)
 	errx(1, "rk_getpwnam_r no user");
 
+    ret = rk_getpwuid_r(0, &pwd, buf, sizeof(buf), &result);
+    if (ret)
+       errx(1, "rk_getpwuid_r");
+    print_result(result);
+
+    ret = rk_getpwuid_r(0, &pwd, buf, 1, &result);
+    if (ret == 0)
+       errx(1, "rk_getpwuid_r too small buf");
+
+    ret = rk_getpwuid_r(-1234, &pwd, buf, sizeof(buf), &result);
+    if (ret == 0)
+       errx(1, "rk_getpwuid_r no user");
     return 0;
 }
 
