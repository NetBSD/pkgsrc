# $NetBSD: buildlink3.mk,v 1.8 2026/12/10 11:26:31 nros Exp $

BUILDLINK_TREE+=	libctl

.if !defined(LIBCTL_BUILDLINK3_MK)
LIBCTL_BUILDLINK3_MK:=

BUILDLINK_API_DEPENDS.libctl+=	libctl>=4.7.1
BUILDLINK_ABI_DEPENDS.libctl?=	libctl>=4.7.1nb1
BUILDLINK_PKGSRCDIR.libctl?=	../../devel/libctl

.include "../../lang/guile30/buildlink3.mk"
.endif	# LIBCTL_BUILDLINK3_MK

BUILDLINK_TREE+=	-libctl
