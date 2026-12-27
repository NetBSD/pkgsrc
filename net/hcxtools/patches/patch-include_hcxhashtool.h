$NetBSD: patch-include_hcxhashtool.h,v 1.1 2026/12/27 17:39:47 adam Exp $

Fix build on platforms lacking ETH_ALEN.

--- include/hcxhashtool.h.orig	2026-11-30 08:07:22.000000000 +0000
+++ include/hcxhashtool.h
@@ -85,6 +85,9 @@ typedef struct
 #define HASH_LEN_MAX	16
 #define NONCE_LEN_MAX	32
 #define MDID_LEN_MAX	2
+#if !defined(ETH_ALEN)
+#define ETH_ALEN 6
+#endif
 
  uint8_t		hash[HASH_LEN_MAX];
  uint8_t		ap[ETH_ALEN];
