# $NetBSD: buildlink3.mk,v 1.17 2026/12/30 14:54:02 pho Exp $

BUILDLINK_TREE+=	hs-unix-time

.if !defined(HS_UNIX_TIME_BUILDLINK3_MK)
HS_UNIX_TIME_BUILDLINK3_MK:=

BUILDLINK_API_DEPENDS.hs-unix-time+=	hs-unix-time>=0.6.0
BUILDLINK_ABI_DEPENDS.hs-unix-time+=	hs-unix-time>=0.6.0
BUILDLINK_PKGSRCDIR.hs-unix-time?=	../../time/hs-unix-time

.endif	# HS_UNIX_TIME_BUILDLINK3_MK

BUILDLINK_TREE+=	-hs-unix-time
