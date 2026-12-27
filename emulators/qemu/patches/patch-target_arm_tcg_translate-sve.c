$NetBSD: patch-target_arm_tcg_translate-sve.c,v 1.5 2026/12/27 08:37:06 adam Exp $

Avoid FSCALE define, notably on SunOS.

--- target/arm/tcg/translate-sve.c.orig	2026-12-18 03:11:03.000000000 +0000
+++ target/arm/tcg/translate-sve.c
@@ -733,6 +733,9 @@ static bool do_sel_z(DisasContext *s, in
     TRANS_FEAT(NAME, FEAT, gen_gvec_ool_arg_zpzz,                         \
                name##_zpzz_fns[a->esz], a, 0)
 
+#ifdef FSCALE
+#undef FSCALE
+#endif
 DO_ZPZZ(AND_zpzz, aa64_sme_or_sve, sve_and)
 DO_ZPZZ(EOR_zpzz, aa64_sme_or_sve, sve_eor)
 DO_ZPZZ(ORR_zpzz, aa64_sme_or_sve, sve_orr)
