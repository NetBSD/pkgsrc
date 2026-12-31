# $NetBSD: buildlink3.mk,v 1.1 2026/12/31 09:08:30 pho Exp $

BUILDLINK_TREE+=	hs-text-builder-core

.if !defined(HS_TEXT_BUILDER_CORE_BUILDLINK3_MK)
HS_TEXT_BUILDER_CORE_BUILDLINK3_MK:=

BUILDLINK_API_DEPENDS.hs-text-builder-core+=	hs-text-builder-core>=0.1.1
BUILDLINK_ABI_DEPENDS.hs-text-builder-core+=	hs-text-builder-core>=0.1.1.3
BUILDLINK_PKGSRCDIR.hs-text-builder-core?=	../../textproc/hs-text-builder-core

.include "../../devel/hs-QuickCheck/buildlink3.mk"
.endif	# HS_TEXT_BUILDER_CORE_BUILDLINK3_MK

BUILDLINK_TREE+=	-hs-text-builder-core
