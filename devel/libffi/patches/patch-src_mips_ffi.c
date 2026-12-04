$NetBSD: patch-src_mips_ffi.c,v 1.4 2026/12/04 16:58:59 adam Exp $

Fixes to support the various NetBSD mips ports.

--- src/mips/ffi.c.orig	2026-12-04 13:14:08.000000000 +0000
+++ src/mips/ffi.c
@@ -614,6 +614,7 @@ static ffi_status ffi_prep_cif_machdep_i
               cif->flags += n32_fp_type (t) << (arg_reg * FFI_FLAG_BITS);
 	    arg_reg++;
 	    break;
+#ifdef __mips64
           case FFI_TYPE_LONGDOUBLE:
             /* Align it.  */
             arg_reg = FFI_ALIGN(arg_reg, 2);
@@ -692,6 +693,7 @@ static ffi_status ffi_prep_cif_machdep_i
 		break;
 	      }
 	    break;
+#endif
 
 	  case FFI_TYPE_STRUCT:
             loc = arg_reg * FFI_SIZEOF_ARG;
@@ -753,6 +755,7 @@ static ffi_status ffi_prep_cif_machdep_i
 	  cif->flags += n32_fp_type (cif->rtype) << (FFI_FLAG_BITS * 8);
 	break;
 
+#ifdef __mips64
       case FFI_TYPE_LONGDOUBLE:
 	/* Long double is returned as if it were a struct containing
 	   two doubles.  */
@@ -810,6 +813,7 @@ static ffi_status ffi_prep_cif_machdep_i
       case FFI_TYPE_SINT64:
 	cif->flags += FFI_TYPE_UINT64 << (FFI_FLAG_BITS * 8);
 	break;
+#endif
       default:
 	cif->flags += cif->rtype->type << (FFI_FLAG_BITS * 8);
 	break;
