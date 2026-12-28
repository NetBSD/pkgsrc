$NetBSD: patch-test_bigreq_request-length.c,v 1.1 2026/12/28 11:45:05 wiz Exp $

The server correctly kills the connection after the bogus big
request, but poll() only signals POLLIN there (not POLLHUP), so
the test fell through and failed. Treat a zero-length read (EOF)
the same as POLLHUP.

--- test/bigreq/request-length.c.orig
+++ test/bigreq/request-length.c
@@ -88,6 +88,10 @@
     xcb_generic_error_t error;
     int r = read(fd, &error, sizeof(error));
 
+    if (r == 0) {
+        return 0;
+    }
+
     if (r == sizeof(error) &&
         error.error_code == 2 /* BadValue */  &&
         error.major_code == xise_req.extension &&
