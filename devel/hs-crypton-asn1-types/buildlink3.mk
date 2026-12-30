# $NetBSD: buildlink3.mk,v 1.1 2026/12/30 14:12:22 pho Exp $

BUILDLINK_TREE+=	hs-crypton-asn1-types

.if !defined(HS_CRYPTON_ASN1_TYPES_BUILDLINK3_MK)
HS_CRYPTON_ASN1_TYPES_BUILDLINK3_MK:=

BUILDLINK_API_DEPENDS.hs-crypton-asn1-types+=	hs-crypton-asn1-types>=0.4.1
BUILDLINK_ABI_DEPENDS.hs-crypton-asn1-types+=	hs-crypton-asn1-types>=0.4.1
BUILDLINK_PKGSRCDIR.hs-crypton-asn1-types?=	../../devel/hs-crypton-asn1-types

.include "../../converters/hs-base16/buildlink3.mk"
.include "../../time/hs-time-hourglass/buildlink3.mk"
.endif	# HS_CRYPTON_ASN1_TYPES_BUILDLINK3_MK

BUILDLINK_TREE+=	-hs-crypton-asn1-types
