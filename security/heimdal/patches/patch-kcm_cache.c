$NetBSD: patch-kcm_cache.c,v 1.1 2026/12/17 06:09:28 riastradh Exp $

Fix missing initialization.
https://mail-index.netbsd.org/source-changes/2018/04/06/msg094000.html
https://github.com/heimdal/heimdal/commit/9f58896af958ae5e6e3ebde8c48dad4eda841986

--- kcm/cache.c.orig	2022-11-15 17:24:40.000000000 +0000
+++ kcm/cache.c
@@ -322,6 +322,7 @@ kcm_ccache_alloc(krb5_context context,
     slot->key.keytab = NULL;
     slot->tkt_life = 0;
     slot->renew_life = 0;
+    slot->kdc_offset = 0;
 
     if (new_slot)
 	ccache_head = slot;
