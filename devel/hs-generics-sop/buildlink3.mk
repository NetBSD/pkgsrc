# $NetBSD: buildlink3.mk,v 1.1 2026/12/31 11:53:25 pho Exp $

BUILDLINK_TREE+=	hs-generics-sop

.if !defined(HS_GENERICS_SOP_BUILDLINK3_MK)
HS_GENERICS_SOP_BUILDLINK3_MK:=

BUILDLINK_API_DEPENDS.hs-generics-sop+=	hs-generics-sop>=0.5.1
BUILDLINK_ABI_DEPENDS.hs-generics-sop+=	hs-generics-sop>=0.5.1.4
BUILDLINK_PKGSRCDIR.hs-generics-sop?=	../../devel/hs-generics-sop

.include "../../devel/hs-sop-core/buildlink3.mk"
.include "../../devel/hs-th-abstraction/buildlink3.mk"
.endif	# HS_GENERICS_SOP_BUILDLINK3_MK

BUILDLINK_TREE+=	-hs-generics-sop
