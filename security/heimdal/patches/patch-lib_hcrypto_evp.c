$NetBSD: patch-lib_hcrypto_evp.c,v 1.1 2026/12/17 06:09:28 riastradh Exp $

hcrypto: Fix EVP_CipherUpdate() bugs.
https://github.com/heimdal/heimdal/commit/11846fcabb8f98e12bd9b5b950e650de6eb42451

--- lib/hcrypto/evp.c.orig	2022-11-15 18:56:58.000000000 +0000
+++ lib/hcrypto/evp.c
@@ -857,37 +857,34 @@ EVP_CipherUpdate(EVP_CIPHER_CTX *ctx, vo
 
     *outlen = 0;
 
-    /**
-     * If there in no spare bytes in the left from last Update and the
-     * input length is on the block boundery, the EVP_CipherUpdate()
-     * function can take a shortcut (and preformance gain) and
-     * directly encrypt the data, otherwise we hav to fix it up and
-     * store extra it the EVP_CIPHER_CTX.
+    /*
+     * If there in no bytes left over from the last Update and the
+     * input length is on a block boundary, then we can take a
+     * shortcut (and preformance gain) and directly encrypt the
+     * data.
      */
-    if (ctx->buf_len == 0 && (inlen & ctx->block_mask) == 0) {
+    if (ctx->buf_len == 0 && inlen && (inlen & ctx->block_mask) == 0) {
 	ret = (*ctx->cipher->do_cipher)(ctx, out, in, inlen);
 	if (ret == 1)
 	    *outlen = inlen;
-	else
+        else
 	    *outlen = 0;
 	return ret;
     }
 
-
     blocksize = EVP_CIPHER_CTX_block_size(ctx);
     left = blocksize - ctx->buf_len;
     assert(left > 0);
 
     if (ctx->buf_len) {
-
-	/* if total buffer is smaller then input, store locally */
+	/* If we can't fill one block in the buffer, save the input there */
 	if (inlen < left) {
 	    memcpy(ctx->buf + ctx->buf_len, in, inlen);
 	    ctx->buf_len += inlen;
 	    return 1;
 	}
 
-	/* fill in local buffer and encrypt */
+	/* Fill the buffer and encrypt */
 	memcpy(ctx->buf + ctx->buf_len, in, left);
 	ret = (*ctx->cipher->do_cipher)(ctx, out, ctx->buf, blocksize);
 	memset(ctx->buf, 0, blocksize);
@@ -905,12 +902,16 @@ EVP_CipherUpdate(EVP_CIPHER_CTX *ctx, vo
 	ctx->buf_len = (inlen & ctx->block_mask);
 	inlen &= ~ctx->block_mask;
 
-	ret = (*ctx->cipher->do_cipher)(ctx, out, in, inlen);
-	if (ret != 1)
-	    return ret;
+        if (inlen) {
+            /* Encrypt all the whole blocks of input that we have */
+            ret = (*ctx->cipher->do_cipher)(ctx, out, in, inlen);
+            if (ret != 1)
+                return ret;
+        }
 
 	*outlen += inlen;
 
+        /* Save the tail of the input, if any */
 	in = ((unsigned char *)in) + inlen;
 	memcpy(ctx->buf, in, ctx->buf_len);
     }
@@ -969,7 +970,7 @@ EVP_CipherFinal_ex(EVP_CIPHER_CTX *ctx, 
  * @param in in data to the operation.
  * @param size length of data.
  *
- * @return 1 on success.
+ * @return bytes encrypted on success, zero on failure.
  */
 
 int
