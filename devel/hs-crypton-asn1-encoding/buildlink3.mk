# $NetBSD: buildlink3.mk,v 1.1 2026/12/30 14:15:44 pho Exp $

BUILDLINK_TREE+=	hs-crypton-asn1-encoding

.if !defined(HS_CRYPTON_ASN1_ENCODING_BUILDLINK3_MK)
HS_CRYPTON_ASN1_ENCODING_BUILDLINK3_MK:=

BUILDLINK_API_DEPENDS.hs-crypton-asn1-encoding+=	hs-crypton-asn1-encoding>=0.11.0
BUILDLINK_ABI_DEPENDS.hs-crypton-asn1-encoding+=	hs-crypton-asn1-encoding>=0.11.0
BUILDLINK_PKGSRCDIR.hs-crypton-asn1-encoding?=		../../devel/hs-crypton-asn1-encoding

.include "../../devel/hs-crypton-asn1-types/buildlink3.mk"
.include "../../time/hs-time-hourglass/buildlink3.mk"
.endif	# HS_CRYPTON_ASN1_ENCODING_BUILDLINK3_MK

BUILDLINK_TREE+=	-hs-crypton-asn1-encoding
