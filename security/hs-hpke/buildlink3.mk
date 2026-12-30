# $NetBSD: buildlink3.mk,v 1.1 2026/12/30 15:00:32 pho Exp $

BUILDLINK_TREE+=	hs-hpke

.if !defined(HS_HPKE_BUILDLINK3_MK)
HS_HPKE_BUILDLINK3_MK:=

BUILDLINK_API_DEPENDS.hs-hpke+=	hs-hpke>=0.4.0
BUILDLINK_ABI_DEPENDS.hs-hpke+=	hs-hpke>=0.4.0
BUILDLINK_PKGSRCDIR.hs-hpke?=	../../security/hs-hpke

.include "../../converters/hs-base16-bytestring/buildlink3.mk"
.include "../../security/hs-crypton/buildlink3.mk"
.include "../../devel/hs-ram/buildlink3.mk"
.endif	# HS_HPKE_BUILDLINK3_MK

BUILDLINK_TREE+=	-hs-hpke
