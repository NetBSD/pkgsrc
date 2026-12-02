# $NetBSD: buildlink3.mk,v 1.1 2026/12/02 02:14:17 agc Exp $

BUILDLINK_TREE+=	libchardet

.if !defined(LIBCHARDET_BUILDLINK3_MK)
LIBCHARDET_BUILDLINK3_MK:=

BUILDLINK_API_DEPENDS.libchardet+=	libchardet>=20260909
BUILDLINK_PKGSRCDIR.libchardet?=	../../devel/libchardet
.endif	# LIBCHARDET_BUILDLINK3_MK

BUILDLINK_TREE+=	-libchardet
