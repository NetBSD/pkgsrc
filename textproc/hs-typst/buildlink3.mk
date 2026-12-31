# $NetBSD: buildlink3.mk,v 1.12 2026/12/31 08:32:12 pho Exp $

BUILDLINK_TREE+=	hs-typst

.if !defined(HS_TYPST_BUILDLINK3_MK)
HS_TYPST_BUILDLINK3_MK:=

BUILDLINK_API_DEPENDS.hs-typst+=	hs-typst>=0.12.3
BUILDLINK_ABI_DEPENDS.hs-typst+=	hs-typst>=0.12.3
BUILDLINK_PKGSRCDIR.hs-typst?=		../../textproc/hs-typst

.include "../../textproc/hs-typst-symbols/buildlink3.mk"
.include "../../devel/hs-vector/buildlink3.mk"
.include "../../devel/hs-ordered-containers/buildlink3.mk"
.include "../../textproc/hs-cassava/buildlink3.mk"
.include "../../converters/hs-aeson/buildlink3.mk"
.include "../../math/hs-scientific/buildlink3.mk"
.include "../../textproc/hs-fast-xml/buildlink3.mk"
.include "../../textproc/hs-yamlet/buildlink3.mk"
.include "../../textproc/hs-toml-parser/buildlink3.mk"
.include "../../textproc/hs-regex-tdfa/buildlink3.mk"
.include "../../math/hs-erf/buildlink3.mk"
.endif	# HS_TYPST_BUILDLINK3_MK

BUILDLINK_TREE+=	-hs-typst
