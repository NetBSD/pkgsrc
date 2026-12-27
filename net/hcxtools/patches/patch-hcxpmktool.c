$NetBSD: patch-hcxpmktool.c,v 1.1 2026/12/27 17:39:47 adam Exp $

Avoid conflicting definitions of hmac.

--- hcxpmktool.c.orig	2026-12-27 15:00:16.472320583 +0000
+++ hcxpmktool.c
@@ -32,7 +32,7 @@ static int exitcode;
 static uint16_t status;
 static int exitcode;
 
-static EVP_MAC *hmac;
+static EVP_MAC *hcx_hmac;
 static EVP_MAC *cmac;
 static EVP_MAC_CTX *ctxhmac;
 static EVP_MAC_CTX *ctxcmac;
@@ -381,7 +381,7 @@ if(ctxhmac != NULL)
 if(ctxhmac != NULL)
 	{
 	EVP_MAC_CTX_free(ctxhmac);
-	EVP_MAC_free(hmac);
+	EVP_MAC_free(hcx_hmac);
 	}
 if(ctxcmac != NULL)
 	{
@@ -399,13 +399,13 @@ OpenSSL_add_all_algorithms();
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
 
@@ -425,7 +425,7 @@ paramsaes128[1] = OSSL_PARAM_construct_end();
 paramsaes128[0] = OSSL_PARAM_construct_utf8_string("cipher", aes, 0);
 paramsaes128[1] = OSSL_PARAM_construct_end();
 
-ctxhmac = EVP_MAC_CTX_new(hmac);
+ctxhmac = EVP_MAC_CTX_new(hcx_hmac);
 if(ctxhmac == NULL) return false;
 ctxcmac = EVP_MAC_CTX_new(cmac);
 if(ctxcmac == NULL) return false;
