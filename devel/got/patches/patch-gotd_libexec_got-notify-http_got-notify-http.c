$NetBSD: patch-gotd_libexec_got-notify-http_got-notify-http.c,v 1.1 2026/12/18 18:07:36 vins Exp $

Replace deprecated HMAC_CTX interface with EVP_DigestSign.

--- gotd/libexec/got-notify-http/got-notify-http.c.orig	2026-12-17 14:58:48.000000000 +0000
+++ gotd/libexec/got-notify-http/got-notify-http.c
@@ -37,7 +37,6 @@
 #include <unistd.h>
 
 #include <openssl/evp.h>
-#include <openssl/hmac.h>
 
 #include "got_opentemp.h"
 #include "got_version.h"
@@ -851,21 +850,38 @@ static unsigned char *
 compute_hmac_sha256(FILE *payload, off_t paylen, const char *hmac_secret,
     size_t secret_len, unsigned char *hmac_sig_buf, unsigned int *hmac_siglen)
 {
-	HMAC_CTX *ctx;
+	EVP_MD_CTX *ctx = NULL;
+	EVP_PKEY *pkey = NULL;
 	char buf[4096];
 	off_t n;
-	ssize_t r;
+	size_t r, siglen;
 
 	*hmac_siglen = 0;
 
-	ctx = HMAC_CTX_new();
-	if (ctx == NULL) {
-		log_warnx("HMAC_CTX_new failed");
+	if (paylen < 0) {
+		log_warnx("invalid HMAC payload length");
+		return NULL;
+	}
+	if (secret_len > INT_MAX) {
+		log_warnx("HMAC secret too long");
 		return NULL;
 	}
 
-	if (!HMAC_Init_ex(ctx, hmac_secret, secret_len, EVP_sha256(), NULL)) {
-		log_warnx("HMAC_Init_ex failed");
+	pkey = EVP_PKEY_new_mac_key(EVP_PKEY_HMAC, NULL, hmac_secret,
+	    (int)secret_len);
+	if (pkey == NULL) {
+		log_warnx("EVP_PKEY_new_mac_key failed");
+		goto fail;
+	}
+
+	ctx = EVP_MD_CTX_new();
+	if (ctx == NULL) {
+		log_warnx("EVP_MD_CTX_new failed");
+		goto fail;
+	}
+
+	if (!EVP_DigestSignInit(ctx, NULL, EVP_sha256(), NULL, pkey)) {
+		log_warnx("EVP_DigestSignInit failed");
 		goto fail;
 	}
 
@@ -880,27 +896,35 @@ compute_hmac_sha256(FILE *payload, off_t
 			log_warn("failed to read HMAC payload");
 			goto fail;
 		}
-		if (!HMAC_Update(ctx, buf, r)) {
-			log_warn("HMAC_Update");
+		if (!EVP_DigestSignUpdate(ctx, buf, r)) {
+			log_warn("EVP_DigestSignUpdate");
 			goto fail;
 		}
 		n -= r;
 	}
 
-	if (!HMAC_Final(ctx, hmac_sig_buf, hmac_siglen)) {
-		log_warnx("HMAC_Final failed");
+	if (!EVP_DigestSignFinal(ctx, hmac_sig_buf, &siglen)) {
+		log_warnx("EVP_DigestSignFinal failed");
 		goto fail;
 	}
 
-	*hmac_siglen = HMAC_size(ctx);
+	if (siglen != SHA256_DIGEST_LENGTH) {
+		log_warnx("unexpected HMAC signature length");
+		goto fail;
+	}
+
+	*hmac_siglen = siglen;
 
-	HMAC_CTX_free(ctx);
+	EVP_MD_CTX_free(ctx);
+	EVP_PKEY_free(pkey);
 	return hmac_sig_buf;
 fail:
-	HMAC_CTX_free(ctx);
+	EVP_MD_CTX_free(ctx);
+	EVP_PKEY_free(pkey);
 	return NULL;
 }
 
+
 int
 main(int argc, char **argv)
 {
