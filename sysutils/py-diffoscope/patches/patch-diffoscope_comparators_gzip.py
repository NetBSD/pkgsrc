$NetBSD: patch-diffoscope_comparators_gzip.py,v 1.1 2026/12/09 14:12:05 wiz Exp $

Sent upstream: https://salsa.debian.org/reproducible-builds/diffoscope/-/work_items/436

NetBSD gzip(1) exits with status 1 (not 2 like GNU gzip) when a gzip
stream has trailing garbage after the payload, eg. metadata appended to
OpenWrt firmware images. The payload decompressed fine, so treat the
warning as non-fatal by checking gzip's message instead of relying on
the exit code alone.

--- diffoscope/comparators/gzip.py.orig	
+++ diffoscope/comparators/gzip.py
@@ -48,16 +48,19 @@
             # Use the short options (-d and -c) instead of the long options
             # (--decompress and --stdout) to support the gzip implementation
             # present in busybox, which doesn't support the long options.
-            returncode = subprocess.call(
+            process = subprocess.run(
                 ["gzip", "-d", "-c", self.source.path],
                 stdout=fp,
-                stderr=None,
+                stderr=subprocess.PIPE,
             )
+            returncode = process.returncode
         # gzip exits with 2 (a warning) when decompression succeeds but there
         # is trailing garbage after the stream, eg. metadata appended to
-        # OpenWrt firmware images. The payload is still fully decompressed, so
-        # only treat a fatal error (exit code 1) as a failure.
-        if returncode not in (0, 2):
+        # OpenWrt firmware images. Some gzip implementations (eg. NetBSD's)
+        # exit with 1 for the same warning, so also accept that when gzip
+        # says the trailing data was ignored. Only treat real decompression
+        # errors as a failure.
+        if returncode != 0 and b"trailing garbage" not in (process.stderr or b""):
             raise subprocess.CalledProcessError(
                 returncode, ["gzip", "-d", "-c", self.source.path]
             )
