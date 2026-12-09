# $NetBSD: buildlink3.mk,v 1.4 2026/12/09 08:05:36 wiz Exp $

BUILDLINK_TREE+=	cmocka

.if !defined(CMOCKA_BUILDLINK3_MK)
CMOCKA_BUILDLINK3_MK:=

BUILDLINK_DEPMETHOD.cmocka?=	build

BUILDLINK_API_DEPENDS.cmocka+=	cmocka>=1.1.3
BUILDLINK_ABI_DEPENDS.cmocka?=	cmocka>=2.0.2
BUILDLINK_PKGSRCDIR.cmocka?=	../../devel/cmocka
.endif	# CMOCKA_BUILDLINK3_MK

BUILDLINK_TREE+=	-cmocka
