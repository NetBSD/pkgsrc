# $NetBSD: buildlink3.mk,v 1.1 2026/12/31 01:10:07 pho Exp $

BUILDLINK_TREE+=	hs-flatparse

.if !defined(HS_FLATPARSE_BUILDLINK3_MK)
HS_FLATPARSE_BUILDLINK3_MK:=

BUILDLINK_API_DEPENDS.hs-flatparse+=	hs-flatparse>=0.5.6
BUILDLINK_ABI_DEPENDS.hs-flatparse+=	hs-flatparse>=0.5.6.1
BUILDLINK_PKGSRCDIR.hs-flatparse?=	../../textproc/hs-flatparse

.include "../../devel/hs-utf8-string/buildlink3.mk"
.endif	# HS_FLATPARSE_BUILDLINK3_MK

BUILDLINK_TREE+=	-hs-flatparse
