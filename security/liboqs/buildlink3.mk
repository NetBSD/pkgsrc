# $NetBSD: buildlink3.mk,v 1.5 2026/12/10 13:20:57 nros Exp $

BUILDLINK_TREE+=	liboqs

.if !defined(LIBOQS_BUILDLINK3_MK)
LIBOQS_BUILDLINK3_MK:=

BUILDLINK_API_DEPENDS.liboqs+=	liboqs>=0.14.0
BUILDLINK_ABI_DEPENDS.liboqs?=	liboqs>=0.15.0nb1
BUILDLINK_PKGSRCDIR.liboqs?=	../../security/liboqs

.endif	# LIBOQS_BUILDLINK3_MK

BUILDLINK_TREE+=	-liboqs
