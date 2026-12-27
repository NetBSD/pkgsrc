$NetBSD: patch-hcxhashtool.c,v 1.1 2026/12/27 17:39:47 adam Exp $

Support NetBSD.
Avoid conflicting definitions of hmac.

--- hcxhashtool.c.orig	2026-12-27 14:52:51.539111624 +0000
+++ hcxhashtool.c
@@ -5,7 +5,9 @@
 #include <inttypes.h>
 #include <libgen.h>
 #include <limits.h>
+#if !defined(__NetBSD__)
 #include <net/ethernet.h>
+#endif
 #include <pwd.h>
 #include <stdbool.h>
 #include <stdio.h>
@@ -16,7 +18,7 @@
 #include <regex.h>
 
 
-#if defined (__APPLE__) || defined(__OpenBSD__)
+#if defined (__APPLE__) || defined(__OpenBSD__) || defined(__NetBSD__)
 #include <sys/socket.h>
 #endif
 
@@ -107,7 +109,7 @@ static long int johneapolwrittencount;
 static long int johnpmkidwrittencount;
 static long int johneapolwrittencount;
 
-static EVP_MAC *hmac;
+static EVP_MAC *hcx_hmac;
 static EVP_MAC *cmac;
 static EVP_MAC_CTX *ctxhmac;
 static EVP_MAC_CTX *ctxcmac;
@@ -172,7 +174,7 @@ if(ctxhmac != NULL)
 if(ctxhmac != NULL)
 	{
 	EVP_MAC_CTX_free(ctxhmac);
-	EVP_MAC_free(hmac);
+	EVP_MAC_free(hcx_hmac);
 	}
 if(ctxcmac != NULL)
 	{
@@ -215,13 +217,13 @@ OpenSSL_add_all_algorithms();
 ERR_load_crypto_strings();
 OpenSSL_add_all_algorithms();
 
-hmac = NULL;
+hcx_hmac = NULL;
 ctxhmac = NULL;
 cmac = NULL;
 ctxcmac = NULL;
 
-hmac = EVP_MAC_fetch(NULL, "hmac", NULL);
-if(hmac == NULL) return false;
+hcx_hmac = EVP_MAC_fetch(NULL, "hmac", NULL);
+if(hcx_hmac == NULL) return false;
 cmac = EVP_MAC_fetch(NULL, "cmac", NULL);
 if(cmac == NULL) return false;
 
@@ -241,7 +243,7 @@ paramsaes128[1] = OSSL_PARAM_construct_end();
 paramsaes128[0] = OSSL_PARAM_construct_utf8_string("cipher", aes, 0);
 paramsaes128[1] = OSSL_PARAM_construct_end();
 
-ctxhmac = EVP_MAC_CTX_new(hmac);
+ctxhmac = EVP_MAC_CTX_new(hcx_hmac);
 if(ctxhmac == NULL) return false;
 ctxcmac = EVP_MAC_CTX_new(cmac);
 if(ctxcmac == NULL) return false;
