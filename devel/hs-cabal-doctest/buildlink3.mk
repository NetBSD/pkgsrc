# $NetBSD: buildlink3.mk,v 1.1 2026/12/31 00:47:30 pho Exp $

BUILDLINK_TREE+=	hs-cabal-doctest

.if !defined(HS_CABAL_DOCTEST_BUILDLINK3_MK)
HS_CABAL_DOCTEST_BUILDLINK3_MK:=

BUILDLINK_API_DEPENDS.hs-cabal-doctest+=	hs-cabal-doctest>=1.0.13
BUILDLINK_ABI_DEPENDS.hs-cabal-doctest+=	hs-cabal-doctest>=1.0.13
BUILDLINK_PKGSRCDIR.hs-cabal-doctest?=		../../devel/hs-cabal-doctest

.endif	# HS_CABAL_DOCTEST_BUILDLINK3_MK

BUILDLINK_TREE+=	-hs-cabal-doctest
