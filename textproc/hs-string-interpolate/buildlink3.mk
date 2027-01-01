# $NetBSD: buildlink3.mk,v 1.1 2027/01/01 05:23:31 pho Exp $

BUILDLINK_TREE+=	hs-string-interpolate

.if !defined(HS_STRING_INTERPOLATE_BUILDLINK3_MK)
HS_STRING_INTERPOLATE_BUILDLINK3_MK:=

BUILDLINK_API_DEPENDS.hs-string-interpolate+=	hs-string-interpolate>=1.0.0
BUILDLINK_ABI_DEPENDS.hs-string-interpolate+=	hs-string-interpolate>=1.0.0.0
BUILDLINK_PKGSRCDIR.hs-string-interpolate?=	../../textproc/hs-string-interpolate

.include "../../devel/hs-split/buildlink3.mk"
.include "../../devel/hs-ghc-hs-meta/buildlink3.mk"
.include "../../converters/hs-text-conversions/buildlink3.mk"
.include "../../devel/hs-utf8-string/buildlink3.mk"
.endif	# HS_STRING_INTERPOLATE_BUILDLINK3_MK

BUILDLINK_TREE+=	-hs-string-interpolate
