# $NetBSD: buildlink3.mk,v 1.6 2026/12/18 13:32:23 wiz Exp $

BUILDLINK_TREE+=	gexiv2_0.16

.if !defined(GEXIV2_0.16_BUILDLINK3_MK)
GEXIV2_0.16_BUILDLINK3_MK:=

BUILDLINK_API_DEPENDS.gexiv2_0.16+=	gexiv2_0.16>=0.16.0nb1
BUILDLINK_ABI_DEPENDS.gexiv2_0.16?=	gexiv2_0.16>=0.16.0nb5
BUILDLINK_PKGSRCDIR.gexiv2_0.16?=	../../graphics/gexiv2-0.16

.include "../../devel/glib2/buildlink3.mk"
.include "../../graphics/exiv2/buildlink3.mk"
.endif	# GEXIV2_0.16_BUILDLINK3_MK

BUILDLINK_TREE+=	-gexiv2_0.16
