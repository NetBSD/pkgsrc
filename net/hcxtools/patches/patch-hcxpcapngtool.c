$NetBSD: patch-hcxpcapngtool.c,v 1.1 2026/12/27 17:39:47 adam Exp $

Avoid conflicting definitions of hmac.

--- hcxpcapngtool.c.orig	2026-12-27 14:58:23.237837916 +0000
+++ hcxpcapngtool.c
@@ -85,7 +85,7 @@ typedef struct hccapx_s hccapx_t;
 /*===========================================================================*/
 /*===========================================================================*/
 /* global var */
-static EVP_MAC *hmac;
+static EVP_MAC *hcx_hmac;
 static EVP_MAC *cmac;
 static EVP_MAC_CTX *ctxhmac;
 static EVP_MAC_CTX *ctxcmac;
@@ -6531,7 +6531,7 @@ if(ctxhmac != NULL)
 if(ctxhmac != NULL)
 	{
 	EVP_MAC_CTX_free(ctxhmac);
-	EVP_MAC_free(hmac);
+	EVP_MAC_free(hcx_hmac);
 	}
 if(ctxcmac != NULL)
 	{
@@ -6557,13 +6557,13 @@ opensslversionminor = (opensslversion & 0x01100000L) >
 opensslversionminor = (opensslversion & 0x01100000L) >> 20;
 
 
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
 
@@ -6583,7 +6583,7 @@ paramsaes128[1] = OSSL_PARAM_construct_end();
 paramsaes128[0] = OSSL_PARAM_construct_utf8_string("cipher", aes, 0);
 paramsaes128[1] = OSSL_PARAM_construct_end();
 
-ctxhmac = EVP_MAC_CTX_new(hmac);
+ctxhmac = EVP_MAC_CTX_new(hcx_hmac);
 if(ctxhmac == NULL) return false;
 ctxcmac = EVP_MAC_CTX_new(cmac);
 if(ctxcmac == NULL) return false;
