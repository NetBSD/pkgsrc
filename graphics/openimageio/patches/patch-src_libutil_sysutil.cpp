$NetBSD: patch-src_libutil_sysutil.cpp,v 1.7 2026/12/07 21:04:42 nros Exp $

* add Solaris/Illumos support
  sent and applied upstream:
  https://github.com/AcedemySotfwareFoundation/OpenImageIO/pull/5726

--- src/libutil/sysutil.cpp.orig	2026-11-30 13:45:45.000000000 +0000
+++ src/libutil/sysutil.cpp
@@ -6,6 +6,7 @@
 #    define _POSIX_C_SOURCE 1  // for localtime_r
 #endif
 
+#include <cstddef>
 #include <cstdio>
 #include <cstdlib>
 #include <cstring>
@@ -32,6 +33,14 @@
 #    include <unistd.h>
 #endif
 
+#ifdef __sun__
+#    include <sys/types.h>
+#    include <libproc.h>
+#    include <stropts.h>
+#    include <sys/termios.h>
+#    include <unistd.h>
+#endif
+
 #ifdef __APPLE__
 #    include <TargetConditionals.h>
 #    include <crt_externs.h>
@@ -129,6 +138,12 @@ Sysutil::memory_used(bool resident)
     else
         return 0;
 
+#elif defined(__sun__)
+    psinfo_t psp;
+    if (proc_get_psinfo(getpid(), &psp))
+        return 0;
+    return (resident ? psp.pr_rssize : psp.pr_size) * 1024;
+
 #elif defined(__FreeBSD__) || defined(__FreeBSD_kernel__) \
     || defined(__NetBSD__) || defined(__OpenBSD__)
 
@@ -209,6 +224,9 @@ Sysutil::physical_memory()
     sysctl(mib, 2, &physical_memory, &length, NULL, 0);
     return physical_memory;
 
+#elif defined(__sun__) 
+    return (size_t)sysconf(_SC_PHYS_PAGES) * (size_t)getpagesize();
+
 #elif defined(__EMSCRIPTEN__)
     return 0;
 #else
@@ -277,6 +295,19 @@ Sysutil::this_program_path()
     size_t cb = sizeof(filename);
     int r     = 1;
     sysctl(mib, 4, filename, &cb, NULL, 0);
+#elif defined(__sun__)
+// getexecname() only gives the filename
+// not the whole path
+    int Perr;
+    int r = 1;
+    struct ps_prochandle *ph = Pgrab(getpid(), PGRAB_RDONLY | PGRAB_NOSTOP, &Perr);
+    if (ph) {
+        if (!Pexecname(ph, filename, sizeof(filename)))
+            r = 0;
+        Prelease(ph, PRELEASE_CLEAR);
+    }
+    else
+        r = 0;
 #elif defined(__GNU__) || defined(__OpenBSD__) || defined(_WIN32) \
     || defined(__EMSCRIPTEN__)
     int r = 0;
@@ -325,7 +356,7 @@ Sysutil::terminal_columns()
 
 #if defined(__linux__) || defined(__APPLE__) || defined(__FreeBSD__) \
     || defined(__FreeBSD_kernel__) || defined(__NetBSD__)            \
-    || defined(__OpenBSD__) || defined(__GNU__)
+    || defined(__OpenBSD__) || defined(__GNU__) || defined(__sun__)
     struct winsize w;
     ioctl(0, TIOCGWINSZ, &w);
     columns = w.ws_col;
@@ -350,7 +381,7 @@ Sysutil::terminal_rows()
 
 #if defined(__linux__) || defined(__APPLE__) || defined(__FreeBSD__) \
     || defined(__FreeBSD_kernel__) || defined(__NetBSD__)            \
-    || defined(__OpenBSD__) || defined(__GNU__)
+    || defined(__OpenBSD__) || defined(__GNU__) || defined(__sun__)
     struct winsize w;
     ioctl(0, TIOCGWINSZ, &w);
     rows = w.ws_row;
@@ -545,7 +576,7 @@ Term::ansi_bgcolor(int r, int g, int b)
 bool
 Sysutil::put_in_background()
 {
-#if defined(__linux__) || defined(__GLIBC__)
+#if defined(__linux__) || defined(__GLIBC__) || defined(__sun__)
     // Simplest case:
     // daemon returns 0 if successful, thus return true if successful
     return daemon(1, 1) == 0;
