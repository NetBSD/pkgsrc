$NetBSD: patch-lisp_progmodes_etags-regen.el,v 1.1 2026/12/22 18:45:51 wiz Exp $

From 25a99b0a22335e7b66263a0fb64f353e4dbb1b8e Mon Sep 17 00:00:00 2001
From: Dmitry Gutov <dmitry@gutov.dev>
Date: Tue, 15 Dec 2026 04:58:08 +0200
Subject: [PATCH 1/2] etags-regen.el: Quote the list entries before
 concatenating

* lisp/progmodes/etags-regen.el (etags-regen--append-tags):
Shell-quote the file names passed to mapconcat (CVE-2026-155802).
---
 lisp/progmodes/etags-regen.el | 4 +++-
 1 file changed, 3 insertions(+), 1 deletion(-)

--- lisp/progmodes/etags-regen.el.orig	2026-07-07 12:37:38.000000000 +0000
+++ lisp/progmodes/etags-regen.el
@@ -443,7 +443,9 @@ is used in buffers that have no alternative completion
       shell-command-switch
       (format "%s %s -o - %s"
               etags-regen-program (mapconcat #'identity options " ")
-              (mapconcat fun file-names " ")))))
+              (mapconcat #'shell-quote-argument
+                         (mapcar fun file-names)
+                         " ")))))
   ;; FIXME: Is there a better way to do this?
   ;; Completion table is the only remaining place where the
   ;; update is not incremental.
