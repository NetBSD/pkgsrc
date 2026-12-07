$NetBSD: patch-main.c,v 1.2 2026/12/07 11:59:29 tm Exp $

Address signedness mismatch warnings.

--- main.c.orig	2026-12-07 09:39:47.226039734 +0000
+++ main.c
@@ -547,6 +547,7 @@ dkim_sign(struct osmtpd_ctx *ctx)
 	ssize_t i;
 	size_t linelen = 0;
 	char *tmp, *tmp2;
+	unsigned char *utmp;
 	unsigned int digestsz;
 
 	if (addtime || addexpire)
@@ -633,20 +634,20 @@ dkim_sign(struct osmtpd_ctx *ctx)
 		    digestsz) != 1)
 			osmtpd_errx(1, "EVP_DigestSign");
 	}
-	if ((tmp = malloc(linelen)) == NULL)
+	if ((utmp = malloc(linelen)) == NULL)
 		osmtpd_err(1, "malloc");
 	if (!sephash) {
-		if (EVP_DigestSignFinal(message->dctx, tmp, &linelen) != 1)
+		if (EVP_DigestSignFinal(message->dctx, utmp, &linelen) != 1)
 			osmtpd_errx(1, "EVP_DigestSignFinal");
 	} else {
-		if (EVP_DigestSign(message->dctx, tmp, &linelen, bdigest,
+		if (EVP_DigestSign(message->dctx, utmp, &linelen, bdigest,
 		    digestsz) != 1)
 			osmtpd_errx(1, "EVP_DigestSign");
 	}
 	if ((b = malloc((((linelen + 2) / 3) * 4) + 1)) == NULL)
 		osmtpd_err(1, "malloc");
-	EVP_EncodeBlock(b, tmp, linelen);
-	free(tmp);
+	EVP_EncodeBlock(b, utmp, linelen);
+	free(utmp);
 	dkim_signature_printf(message, "%s\r\n", b);
 	free(b);
 	dkim_signature_normalize(message);
