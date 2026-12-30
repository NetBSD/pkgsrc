# $NetBSD: buildlink3.mk,v 1.1 2026/12/30 14:19:24 pho Exp $

BUILDLINK_TREE+=	hs-crypton-pem

.if !defined(HS_CRYPTON_PEM_BUILDLINK3_MK)
HS_CRYPTON_PEM_BUILDLINK3_MK:=

BUILDLINK_API_DEPENDS.hs-crypton-pem+=	hs-crypton-pem>=0.3.0
BUILDLINK_ABI_DEPENDS.hs-crypton-pem+=	hs-crypton-pem>=0.3.0
BUILDLINK_PKGSRCDIR.hs-crypton-pem?=	../../security/hs-crypton-pem

.include "../../converters/hs-base64/buildlink3.mk"
.endif	# HS_CRYPTON_PEM_BUILDLINK3_MK

BUILDLINK_TREE+=	-hs-crypton-pem
