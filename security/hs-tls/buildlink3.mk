# $NetBSD: buildlink3.mk,v 1.22 2026/12/30 15:09:32 pho Exp $

BUILDLINK_TREE+=	hs-tls

.if !defined(HS_TLS_BUILDLINK3_MK)
HS_TLS_BUILDLINK3_MK:=

BUILDLINK_API_DEPENDS.hs-tls+=	hs-tls>=2.7.3
BUILDLINK_ABI_DEPENDS.hs-tls+=	hs-tls>=2.7.3
BUILDLINK_PKGSRCDIR.hs-tls?=	../../security/hs-tls

.include "../../converters/hs-base16-bytestring/buildlink3.mk"
.include "../../devel/hs-cereal/buildlink3.mk"
.include "../../security/hs-crypton/buildlink3.mk"
.include "../../devel/hs-crypton-asn1-encoding/buildlink3.mk"
.include "../../devel/hs-crypton-asn1-types/buildlink3.mk"
.include "../../security/hs-crypton-x509/buildlink3.mk"
.include "../../security/hs-crypton-x509-store/buildlink3.mk"
.include "../../security/hs-crypton-x509-validation/buildlink3.mk"
.include "../../devel/hs-data-default/buildlink3.mk"
.include "../../security/hs-ech-config/buildlink3.mk"
.include "../../security/hs-hpke/buildlink3.mk"
.include "../../net/hs-network/buildlink3.mk"
.include "../../devel/hs-ram/buildlink3.mk"
.include "../../devel/hs-random/buildlink3.mk"
.include "../../time/hs-unix-time/buildlink3.mk"
.include "../../archivers/hs-zlib/buildlink3.mk"
.endif	# HS_TLS_BUILDLINK3_MK

BUILDLINK_TREE+=	-hs-tls
