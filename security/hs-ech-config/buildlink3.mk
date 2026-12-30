# $NetBSD: buildlink3.mk,v 1.1 2026/12/30 15:04:41 pho Exp $

BUILDLINK_TREE+=	hs-ech-config

.if !defined(HS_ECH_CONFIG_BUILDLINK3_MK)
HS_ECH_CONFIG_BUILDLINK3_MK:=

BUILDLINK_API_DEPENDS.hs-ech-config+=	hs-ech-config>=0.0.2
BUILDLINK_ABI_DEPENDS.hs-ech-config+=	hs-ech-config>=0.0.2
BUILDLINK_PKGSRCDIR.hs-ech-config?=	../../security/hs-ech-config

.include "../../converters/hs-base16-bytestring/buildlink3.mk"
.include "../../net/hs-network-byte-order/buildlink3.mk"
.endif	# HS_ECH_CONFIG_BUILDLINK3_MK

BUILDLINK_TREE+=	-hs-ech-config
