# $NetBSD: buildlink3.mk,v 1.1 2026/12/31 08:18:37 pho Exp $

BUILDLINK_TREE+=	hs-yamlet

.if !defined(HS_YAMLET_BUILDLINK3_MK)
HS_YAMLET_BUILDLINK3_MK:=

BUILDLINK_API_DEPENDS.hs-yamlet+=	hs-yamlet>=1.0.0
BUILDLINK_ABI_DEPENDS.hs-yamlet+=	hs-yamlet>=1.0.0.2
BUILDLINK_PKGSRCDIR.hs-yamlet?=		../../textproc/hs-yamlet

.include "../../math/hs-integer-logarithms/buildlink3.mk"
.include "../../math/hs-scientific/buildlink3.mk"
.include "../../textproc/hs-text-builder-linear/buildlink3.mk"
.include "../../time/hs-text-iso8601/buildlink3.mk"
.include "../../devel/hs-uuid-types/buildlink3.mk"
.endif	# HS_YAMLET_BUILDLINK3_MK

BUILDLINK_TREE+=	-hs-yamlet
