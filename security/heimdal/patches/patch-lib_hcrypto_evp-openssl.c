$NetBSD: patch-lib_hcrypto_evp-openssl.c,v 1.1 2026/12/17 06:09:28 riastradh Exp $

hcrypto: OpenSSL's EVP_Cipher() returns a length.
https://github.com/heimdal/heimdal/commit/47e6c68de8594e03a7b73ecbc759dc0451cb3966

For openssl>=3, make sure to load the `legacy' provider; otherwise the
power-on self-tests of all supported crypto will fail, even if you
don't use legacy algorithms.

--- lib/hcrypto/evp-openssl.c.orig	2022-11-15 18:56:58.000000000 +0000
+++ lib/hcrypto/evp-openssl.c
@@ -80,6 +80,29 @@
 #define EVP_MD_CTX_free EVP_MD_CTX_destroy
 #endif
 
+#if OPENSSL_VERSION_NUMBER >= 0x30000000UL
+#include <openssl/provider.h>
+static heim_base_once_t hc_ossl_provider_load_once = HEIM_BASE_ONCE_INIT;
+static void
+hc_ossl_provider_load_once_cb(void *d)
+{
+    OSSL_PROVIDER_load(NULL, "default");
+    OSSL_PROVIDER_load(NULL, "legacy");
+}
+static void
+hc_ossl_provider_ensure_loaded(void)
+{
+    heim_base_once_f(&hc_ossl_provider_load_once, NULL,
+	&hc_ossl_provider_load_once_cb);
+}
+#else
+static void
+hc_ossl_provider_ensure_loaded(void)
+{
+}
+#endif
+
+
 /* A HEIM_BASE_ONCE argument struct for per-EVP one-time initialization */
 struct once_init_cipher_ctx {
     const hc_EVP_CIPHER **hc_memoizep;
@@ -158,7 +181,7 @@ cipher_do_cipher(hc_EVP_CIPHER_CTX *ctx,
     struct ossl_cipher_ctx *ossl_ctx = ctx->cipher_data;
 
     assert(ossl_ctx != NULL);
-    return EVP_Cipher(ossl_ctx->ossl_cipher_ctx, out, in, len);
+    return EVP_Cipher(ossl_ctx->ossl_cipher_ctx, out, in, len) == 0 ? 0 : 1;
 }
 
 static int
@@ -195,6 +218,8 @@ get_EVP_CIPHER_once_cb(void *d)
     const EVP_CIPHER *ossl_evp;
     hc_EVP_CIPHER *hc_evp;
 
+    hc_ossl_provider_ensure_loaded();
+
     hc_evp = arg->hc_memoize;
 
     /*
@@ -344,6 +369,8 @@ get_EVP_MD_once_cb(void *d)
     const EVP_MD *ossl_evp;
     hc_EVP_MD *hc_evp;
 
+    hc_ossl_provider_ensure_loaded();
+
     hc_evp = arg->hc_memoize;
     *arg->ossl_memoizep = ossl_evp = EVP_get_digestbynid(arg->nid);
 
