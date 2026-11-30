# $NetBSD: buildlink3.mk,v 1.1 2026/11/30 20:55:05 ktnb Exp $

BUILDLINK_TREE+=	libfixposix

.if !defined(LIBFIXPOSIX_BUILDLINK3_MK)
LIBFIXPOSIX_BUILDLINK3_MK:=

BUILDLINK_API_DEPENDS.libfixposix+=	libfixposix>=0.4.3
BUILDLINK_PKGSRCDIR.libfixposix?=	../../devel/libfixposix

.include "../../mk/pthread.buildlink3.mk"
.endif	# LIBFIXPOSIX_BUILDLINK3_MK

BUILDLINK_TREE+=	-libfixposix
