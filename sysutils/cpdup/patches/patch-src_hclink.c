$NetBSD: patch-src_hclink.c,v 1.1 2026/12/05 13:30:44 wiz Exp $

Backport patches from upstream removing calls to bzero() bcopy() bcmp() and 
strlcmp(). Means that eg. Linux does not need to depend on libbsd.

--- src/hclink.c.orig	2026-12-02 02:20:53.359640856 +0000
+++ src/hclink.c
@@ -89,9 +89,9 @@ hcc_slave(int fdin, int fdout, struct HCDesc *descs, i
     int i;
     int r;
 
-    bzero(&hcslave, sizeof(hcslave));
-    bzero(&trans, sizeof(trans));
-    bzero(dispatch, sizeof(dispatch));
+    memset(&hcslave, 0, sizeof(hcslave));
+    memset(&trans, 0, sizeof(trans));
+    memset(dispatch, 0, sizeof(dispatch));
     for (i = 0; i < count; ++i) {
 	struct HCDesc *desc = &descs[i];
 	assert(desc->cmd >= 0 && desc->cmd < 256);
@@ -184,7 +184,7 @@ hcc_read_command(struct HostConf *hc, hctransaction_t 
     assert(tmp.bytes >= (int)sizeof(tmp) && tmp.bytes < HC_BUFSIZE);
 
     trans->swap = need_swap;
-    bcopy(&tmp, trans->rbuf, n);
+    memcpy(trans->rbuf, &tmp, n);
     aligned_bytes = HCC_ALIGN(tmp.bytes);
 
     while (n < aligned_bytes) {
@@ -330,7 +330,7 @@ hcc_leaf_string(hctransaction_t trans, int16_t leafid,
     item->leafid = leafid;
     item->reserved = 0;
     item->bytes = sizeof(*item) + bytes;
-    bcopy(str, item + 1, bytes);
+    memcpy(item + 1, str, bytes);
     trans->windex = HCC_ALIGN(trans->windex + item->bytes);
 }
 
@@ -344,7 +344,7 @@ hcc_leaf_data(hctransaction_t trans, int16_t leafid, c
     item->leafid = leafid;
     item->reserved = 0;
     item->bytes = sizeof(*item) + bytes;
-    bcopy(ptr, item + 1, bytes);
+    memcpy(item + 1, ptr, bytes);
     trans->windex = HCC_ALIGN(trans->windex + item->bytes);
 }
 
