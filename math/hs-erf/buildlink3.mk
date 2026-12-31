# $NetBSD: buildlink3.mk,v 1.1 2026/12/31 08:23:26 pho Exp $

BUILDLINK_TREE+=	hs-erf

.if !defined(HS_ERF_BUILDLINK3_MK)
HS_ERF_BUILDLINK3_MK:=

BUILDLINK_API_DEPENDS.hs-erf+=	hs-erf>=2.0.0
BUILDLINK_ABI_DEPENDS.hs-erf+=	hs-erf>=2.0.0.0
BUILDLINK_PKGSRCDIR.hs-erf?=	../../math/hs-erf

.endif	# HS_ERF_BUILDLINK3_MK

BUILDLINK_TREE+=	-hs-erf
