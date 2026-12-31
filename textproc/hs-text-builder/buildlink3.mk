# $NetBSD: buildlink3.mk,v 1.1 2026/12/31 09:14:51 pho Exp $

BUILDLINK_TREE+=	hs-text-builder

.if !defined(HS_TEXT_BUILDER_BUILDLINK3_MK)
HS_TEXT_BUILDER_BUILDLINK3_MK:=

BUILDLINK_API_DEPENDS.hs-text-builder+=	hs-text-builder>=1.0.0
BUILDLINK_ABI_DEPENDS.hs-text-builder+=	hs-text-builder>=1.0.0.6
BUILDLINK_PKGSRCDIR.hs-text-builder?=	../../textproc/hs-text-builder

.include "../../textproc/hs-text-builder-core/buildlink3.mk"
.endif	# HS_TEXT_BUILDER_BUILDLINK3_MK

BUILDLINK_TREE+=	-hs-text-builder
