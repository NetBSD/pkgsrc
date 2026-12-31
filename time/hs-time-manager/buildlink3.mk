# $NetBSD: buildlink3.mk,v 1.16 2026/12/31 12:27:22 pho Exp $

BUILDLINK_TREE+=	hs-time-manager

.if !defined(HS_TIME_MANAGER_BUILDLINK3_MK)
HS_TIME_MANAGER_BUILDLINK3_MK:=

BUILDLINK_API_DEPENDS.hs-time-manager+=	hs-time-manager>=0.5.4
BUILDLINK_ABI_DEPENDS.hs-time-manager+=	hs-time-manager>=0.5.4
BUILDLINK_PKGSRCDIR.hs-time-manager?=	../../time/hs-time-manager

.endif	# HS_TIME_MANAGER_BUILDLINK3_MK

BUILDLINK_TREE+=	-hs-time-manager
