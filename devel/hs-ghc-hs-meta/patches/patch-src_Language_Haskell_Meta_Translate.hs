$NetBSD: patch-src_Language_Haskell_Meta_Translate.hs,v 1.1 2027/01/01 05:21:00 pho Exp $

Update for GHC 9.14: https://github.com/zacwood9/ghc-hs-meta/pull/15

--- src/Language/Haskell/Meta/Translate.hs.orig	2001-09-09 01:46:40.000000000 +0000
+++ src/Language/Haskell/Meta/Translate.hs
@@ -16,6 +16,9 @@ import GHC.Hs.Types (HsWildCardBndrs (..
 import HsTypes (HsWildCardBndrs (..), HsType (..), HsImplicitBndrs (HsIB), hsib_body)
 #endif
 
+#if MIN_VERSION_ghc(9,13,0)
+import Language.Haskell.Syntax.Extension (dataConCantHappen)
+#endif
 #if MIN_VERSION_ghc(9,6,0)
 import Language.Haskell.Syntax.Basic (FieldLabelString (..))
 #endif
@@ -87,8 +90,12 @@ toLit (HsIntPrim _ i) = TH.IntPrimL i
 toLit (HsWordPrim _ i) = TH.WordPrimL i
 toLit (HsInt64Prim _ i) = TH.IntegerL i
 toLit (HsWord64Prim _ i) = TH.WordPrimL i
+#if MIN_VERSION_ghc(9,13,0)
+toLit (XLit x) = dataConCantHappen x
+#else
 toLit (HsInteger _ i _) = TH.IntegerL i
 toLit (HsRat _ f _) = TH.FloatPrimL (fl_value f)
+#endif
 toLit (HsFloatPrim _ f) = TH.FloatPrimL (fl_value f)
 toLit (HsDoublePrim _ f) = TH.DoublePrimL (fl_value f)
 #if MIN_VERSION_ghc(9,12,0)
@@ -141,7 +148,10 @@ toExp _ (Expr.HsVar _ n) =
         then TH.ConE (toName n')
         else TH.VarE (toName n')
 
-#if MIN_VERSION_ghc(9,0,0)
+#if MIN_VERSION_ghc(9,13,0)
+toExp _ (Expr.HsHole (HoleVar (L _ n))) = TH.UnboundVarE (TH.mkName . occNameString . occName $ n)
+toExp _ (Expr.HsHole HoleError) = error "HoleError"
+#elif MIN_VERSION_ghc(9,0,0)
 toExp _ (Expr.HsUnboundVar _ n)              = TH.UnboundVarE (TH.mkName . occNameString . occName $ n)
 #else
 toExp _ (Expr.HsUnboundVar _ n)              = TH.UnboundVarE (TH.mkName . occNameString . Expr.unboundVarOcc $ n)
@@ -180,7 +190,9 @@ toExp d (Expr.NegApp _ e _)
   = TH.AppE (TH.VarE 'negate) (toExp d . unLoc $ e)
 
 -- NOTE: for lambda, there is only one match
-#if MIN_VERSION_ghc(9,12,0)
+#if MIN_VERSION_ghc(9,14,0)
+toExp d (Expr.HsLam _ LamSingle (Expr.MG _ (unLoc -> (map unLoc -> [Expr.Match _ _ (map unLoc . unLoc -> ps) (Expr.GRHSs _ ((unLoc -> Expr.GRHS _ _ (unLoc -> e)) NonEmpty.:| []) _)]))))
+#elif MIN_VERSION_ghc(9,12,0)
 toExp d (Expr.HsLam _ LamSingle (Expr.MG _ (unLoc -> (map unLoc -> [Expr.Match _ _ (map unLoc . unLoc -> ps) (Expr.GRHSs _ [unLoc -> Expr.GRHS _ _ (unLoc -> e)] _)]))))
 #elif MIN_VERSION_ghc(9,10,0)
 toExp d (Expr.HsLam _ LamSingle (Expr.MG _ (unLoc -> (map unLoc -> [Expr.Match _ _ (map unLoc -> ps) (Expr.GRHSs _ [unLoc -> Expr.GRHS _ _ (unLoc -> e)] _)]))))
