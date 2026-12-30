# $NetBSD: buildlink3.mk,v 1.2 2026/12/30 14:10:43 pho Exp $

BUILDLINK_TREE+=	hs-time-hourglass

.if !defined(HS_TIME_HOURGLASS_BUILDLINK3_MK)
HS_TIME_HOURGLASS_BUILDLINK3_MK:=

BUILDLINK_API_DEPENDS.hs-time-hourglass+=	hs-time-hourglass>=0.3.0
BUILDLINK_ABI_DEPENDS.hs-time-hourglass+=	hs-time-hourglass>=0.3.0nb1
BUILDLINK_PKGSRCDIR.hs-time-hourglass?=		../../time/hs-time-hourglass

.endif	# HS_TIME_HOURGLASS_BUILDLINK3_MK

BUILDLINK_TREE+=	-hs-time-hourglass
