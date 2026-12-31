# $NetBSD: buildlink3.mk,v 1.1 2026/12/31 01:17:26 pho Exp $

BUILDLINK_TREE+=	hs-fast-xml

.if !defined(HS_FAST_XML_BUILDLINK3_MK)
HS_FAST_XML_BUILDLINK3_MK:=

BUILDLINK_API_DEPENDS.hs-fast-xml+=	hs-fast-xml>=0.3.0
BUILDLINK_ABI_DEPENDS.hs-fast-xml+=	hs-fast-xml>=0.3.0.0
BUILDLINK_PKGSRCDIR.hs-fast-xml?=	../../textproc/hs-fast-xml

.include "../../textproc/hs-flatparse/buildlink3.mk"
.include "../../devel/hs-primitive/buildlink3.mk"
.endif	# HS_FAST_XML_BUILDLINK3_MK

BUILDLINK_TREE+=	-hs-fast-xml
