# $NetBSD: buildlink3.mk,v 1.1 2026/12/31 14:27:12 pho Exp $

BUILDLINK_TREE+=	hs-replace-megaparsec

.if !defined(HS_REPLACE_MEGAPARSEC_BUILDLINK3_MK)
HS_REPLACE_MEGAPARSEC_BUILDLINK3_MK:=

BUILDLINK_API_DEPENDS.hs-replace-megaparsec+=	hs-replace-megaparsec>=1.5.0
BUILDLINK_ABI_DEPENDS.hs-replace-megaparsec+=	hs-replace-megaparsec>=1.5.0.1
BUILDLINK_PKGSRCDIR.hs-replace-megaparsec?=	../../textproc/hs-replace-megaparsec

.include "../../textproc/hs-megaparsec/buildlink3.mk"
.include "../../devel/hs-parser-combinators/buildlink3.mk"
.endif	# HS_REPLACE_MEGAPARSEC_BUILDLINK3_MK

BUILDLINK_TREE+=	-hs-replace-megaparsec
