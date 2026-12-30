# $NetBSD: buildlink3.mk,v 1.9 2026/12/30 14:25:22 pho Exp $

BUILDLINK_TREE+=	hs-crypton-x509

.if !defined(HS_CRYPTON_X509_BUILDLINK3_MK)
HS_CRYPTON_X509_BUILDLINK3_MK:=

BUILDLINK_API_DEPENDS.hs-crypton-x509+=	hs-crypton-x509>=1.11.1
BUILDLINK_ABI_DEPENDS.hs-crypton-x509+=	hs-crypton-x509>=1.11.1
BUILDLINK_PKGSRCDIR.hs-crypton-x509?=	../../security/hs-crypton-x509

.include "../../security/hs-crypton/buildlink3.mk"
.include "../../devel/hs-crypton-asn1-encoding/buildlink3.mk"
.include "../../devel/hs-crypton-asn1-parse/buildlink3.mk"
.include "../../devel/hs-crypton-asn1-types/buildlink3.mk"
.include "../../security/hs-crypton-pem/buildlink3.mk"
.include "../../devel/hs-ram/buildlink3.mk"
.include "../../time/hs-time-hourglass/buildlink3.mk"
.endif	# HS_CRYPTON_X509_BUILDLINK3_MK

BUILDLINK_TREE+=	-hs-crypton-x509
