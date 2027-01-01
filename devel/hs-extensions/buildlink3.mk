# $NetBSD: buildlink3.mk,v 1.8 2027/01/01 05:38:34 pho Exp $

BUILDLINK_TREE+=	hs-extensions

.if !defined(HS_EXTENSIONS_BUILDLINK3_MK)
HS_EXTENSIONS_BUILDLINK3_MK:=

BUILDLINK_API_DEPENDS.hs-extensions+=	hs-extensions>=0.1.1
BUILDLINK_ABI_DEPENDS.hs-extensions+=	hs-extensions>=0.1.1.0
BUILDLINK_PKGSRCDIR.hs-extensions?=	../../devel/hs-extensions

.endif	# HS_EXTENSIONS_BUILDLINK3_MK

BUILDLINK_TREE+=	-hs-extensions
