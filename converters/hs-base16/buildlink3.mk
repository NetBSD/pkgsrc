# $NetBSD: buildlink3.mk,v 1.1 2026/12/30 05:33:26 pho Exp $

BUILDLINK_TREE+=	hs-base16

.if !defined(HS_BASE16_BUILDLINK3_MK)
HS_BASE16_BUILDLINK3_MK:=

BUILDLINK_API_DEPENDS.hs-base16+=	hs-base16>=2.0
BUILDLINK_ABI_DEPENDS.hs-base16+=	hs-base16>=2.0
BUILDLINK_PKGSRCDIR.hs-base16?=		../../converters/hs-base16

.include "../../devel/hs-primitive/buildlink3.mk"
.include "../../textproc/hs-text-short/buildlink3.mk"
.endif	# HS_BASE16_BUILDLINK3_MK

BUILDLINK_TREE+=	-hs-base16
