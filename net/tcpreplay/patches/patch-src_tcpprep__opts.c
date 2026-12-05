$NetBSD: patch-src_tcpprep__opts.c,v 1.1 2026/12/05 04:47:38 gutteridge Exp $

Compile regexps correctly on NetBSD.

--- src/tcpprep_opts.c.orig	2026-07-29 13:19:53.000000000 +0000
+++ src/tcpprep_opts.c
@@ -1273,6 +1273,9 @@ doOptRegex(tOptions* pOptions, tOptDesc* pOptDesc)
 
     tcpprep->options->mode = REGEX_MODE;
     if ((regex_error = regcomp(&tcpprep->options->preg, OPT_ARG(REGEX),
+#ifdef __NetBSD__
+        REG_GNU|
+#endif
         REG_EXTENDED|REG_NOSUB))) {
         regerror(regex_error, &tcpprep->options->preg, ebuf, EBUF_SIZE);
         errx(-1, "Unable to compile regex: %s", ebuf);
