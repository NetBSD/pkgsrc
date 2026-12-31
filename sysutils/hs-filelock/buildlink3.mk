# $NetBSD: buildlink3.mk,v 1.4 2026/12/31 18:59:43 pho Exp $

BUILDLINK_TREE+=	hs-filelock

.if !defined(HS_FILELOCK_BUILDLINK3_MK)
HS_FILELOCK_BUILDLINK3_MK:=

BUILDLINK_API_DEPENDS.hs-filelock+=	hs-filelock>=0.1.1
BUILDLINK_ABI_DEPENDS.hs-filelock+=	hs-filelock>=0.1.1.9
BUILDLINK_PKGSRCDIR.hs-filelock?=	../../sysutils/hs-filelock

.endif	# HS_FILELOCK_BUILDLINK3_MK

BUILDLINK_TREE+=	-hs-filelock
