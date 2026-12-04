$NetBSD: patch-clm.c,v 1.1 2026/12/04 08:48:34 wiz Exp $

Fix compatibility with gsl 2.9.

--- clm.c.orig	2026-12-04 08:45:02.836457806 +0000
+++ clm.c
@@ -14970,8 +14970,10 @@ mus_float_t *mus_make_fft_window_with_window(mus_fft_w
 	  gsl_eigen_nonsymmv_sort(eval, evec, GSL_EIGEN_SORT_ABS_DESC);
 	  evec_i = gsl_matrix_complex_column(evec, 0);
 
-	  for (j = 0; j < size; j++)
-	    window[j] = GSL_REAL(gsl_vector_complex_get(&evec_i.vector, j));
+	  for (j = 0; j < size; j++) {
+	    gsl_complex z = gsl_vector_complex_get(&evec_i.vector, j);
+	    window[j] = GSL_REAL(z);
+	  }
 
 	  gsl_vector_complex_free(eval);
 	  gsl_matrix_complex_free(evec);
