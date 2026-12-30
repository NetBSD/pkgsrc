# $NetBSD: buildlink3.mk,v 1.9 2026/12/30 14:46:50 pho Exp $

BUILDLINK_TREE+=	hs-crypton-x509-validation

.if !defined(HS_CRYPTON_X509_VALIDATION_BUILDLINK3_MK)
HS_CRYPTON_X509_VALIDATION_BUILDLINK3_MK:=

BUILDLINK_API_DEPENDS.hs-crypton-x509-validation+=	hs-crypton-x509-validation>=1.11.0
BUILDLINK_ABI_DEPENDS.hs-crypton-x509-validation+=	hs-crypton-x509-validation>=1.11.0
BUILDLINK_PKGSRCDIR.hs-crypton-x509-validation?=	../../security/hs-crypton-x509-validation

.include "../../security/hs-crypton/buildlink3.mk"
.include "../../devel/hs-crypton-asn1-types/buildlink3.mk"
.include "../../devel/hs-crypton-asn1-encoding/buildlink3.mk"
.include "../../security/hs-crypton-pem/buildlink3.mk"
.include "../../security/hs-crypton-x509/buildlink3.mk"
.include "../../security/hs-crypton-x509-store/buildlink3.mk"
.include "../../devel/hs-data-default/buildlink3.mk"
.include "../../net/hs-iproute/buildlink3.mk"
.include "../../devel/hs-ram/buildlink3.mk"
.include "../../time/hs-time-hourglass/buildlink3.mk"
.endif	# HS_CRYPTON_X509_VALIDATION_BUILDLINK3_MK

BUILDLINK_TREE+=	-hs-crypton-x509-validation
