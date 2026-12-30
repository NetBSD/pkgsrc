# $NetBSD: buildlink3.mk,v 1.1 2026/12/30 14:17:27 pho Exp $

BUILDLINK_TREE+=	hs-crypton-asn1-parse

.if !defined(HS_CRYPTON_ASN1_PARSE_BUILDLINK3_MK)
HS_CRYPTON_ASN1_PARSE_BUILDLINK3_MK:=

BUILDLINK_API_DEPENDS.hs-crypton-asn1-parse+=	hs-crypton-asn1-parse>=0.10.0
BUILDLINK_ABI_DEPENDS.hs-crypton-asn1-parse+=	hs-crypton-asn1-parse>=0.10.0
BUILDLINK_PKGSRCDIR.hs-crypton-asn1-parse?=	../../devel/hs-crypton-asn1-parse

.include "../../devel/hs-crypton-asn1-types/buildlink3.mk"
.endif	# HS_CRYPTON_ASN1_PARSE_BUILDLINK3_MK

BUILDLINK_TREE+=	-hs-crypton-asn1-parse
