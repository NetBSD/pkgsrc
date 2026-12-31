# $NetBSD: buildlink3.mk,v 1.1 2026/12/31 19:11:06 pho Exp $

BUILDLINK_TREE+=	hs-cabal-hooks

.if !defined(HS_CABAL_HOOKS_BUILDLINK3_MK)
HS_CABAL_HOOKS_BUILDLINK3_MK:=

BUILDLINK_API_DEPENDS.hs-cabal-hooks+=	hs-cabal-hooks>=3.16
BUILDLINK_ABI_DEPENDS.hs-cabal-hooks+=	hs-cabal-hooks>=3.16
BUILDLINK_PKGSRCDIR.hs-cabal-hooks?=	../../devel/hs-cabal-hooks

.endif	# HS_CABAL_HOOKS_BUILDLINK3_MK

BUILDLINK_TREE+=	-hs-cabal-hooks
