# $NetBSD: buildlink3.mk,v 1.1 2027/01/01 05:20:59 pho Exp $

BUILDLINK_TREE+=	hs-ghc-hs-meta

.if !defined(HS_GHC_HS_META_BUILDLINK3_MK)
HS_GHC_HS_META_BUILDLINK3_MK:=

BUILDLINK_API_DEPENDS.hs-ghc-hs-meta+=	hs-ghc-hs-meta>=0.1.5
BUILDLINK_ABI_DEPENDS.hs-ghc-hs-meta+=	hs-ghc-hs-meta>=0.1.5.0
BUILDLINK_PKGSRCDIR.hs-ghc-hs-meta?=	../../devel/hs-ghc-hs-meta

.endif	# HS_GHC_HS_META_BUILDLINK3_MK

BUILDLINK_TREE+=	-hs-ghc-hs-meta
