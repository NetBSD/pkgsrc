$NetBSD: patch-dlls_wininet_http.c,v 1.2 2026/12/05 16:52:13 wiz Exp $

Fix headers

--- dlls/wininet/http.c.orig	2021-04-16 14:34:12.000000000 +0000
+++ dlls/wininet/http.c
@@ -29,15 +29,15 @@
 
 #include <stdlib.h>
 
-#include "winsock2.h"
-#include "ws2ipdef.h"
-
 #include <stdarg.h>
 #include <stdio.h>
 #include <time.h>
 #include <assert.h>
 #include <errno.h>
 #include <limits.h>
+
+#include "winsock2.h"
+#include "ws2ipdef.h"
 
 #include "windef.h"
 #include "winbase.h"
