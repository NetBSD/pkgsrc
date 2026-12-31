# $NetBSD: buildlink3.mk,v 1.1 2026/12/31 08:48:32 pho Exp $

BUILDLINK_TREE+=	hs-yamlet-aeson

.if !defined(HS_YAMLET_AESON_BUILDLINK3_MK)
HS_YAMLET_AESON_BUILDLINK3_MK:=

BUILDLINK_API_DEPENDS.hs-yamlet-aeson+=	hs-yamlet-aeson>=1.0.0
BUILDLINK_ABI_DEPENDS.hs-yamlet-aeson+=	hs-yamlet-aeson>=1.0.0.1
BUILDLINK_PKGSRCDIR.hs-yamlet-aeson?=	../../textproc/hs-yamlet-aeson

.include "../../converters/hs-aeson/buildlink3.mk"
.include "../../math/hs-scientific/buildlink3.mk"
.include "../../devel/hs-vector/buildlink3.mk"
.include "../../textproc/hs-yamlet/buildlink3.mk"
.endif	# HS_YAMLET_AESON_BUILDLINK3_MK

BUILDLINK_TREE+=	-hs-yamlet-aeson
