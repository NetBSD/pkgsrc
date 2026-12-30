# $NetBSD: buildlink3.mk,v 1.10 2026/12/30 05:51:36 pho Exp $

BUILDLINK_TREE+=	hs-crypton

.if !defined(HS_CRYPTON_BUILDLINK3_MK)
HS_CRYPTON_BUILDLINK3_MK:=

BUILDLINK_API_DEPENDS.hs-crypton+=	hs-crypton>=2.3.6
BUILDLINK_ABI_DEPENDS.hs-crypton+=	hs-crypton>=2.3.6
BUILDLINK_PKGSRCDIR.hs-crypton?=	../../security/hs-crypton

.include "../../devel/hs-primitive/buildlink3.mk"
.include "../../converters/hs-base16/buildlink3.mk"
.include "../../devel/hs-ram/buildlink3.mk"
.endif	# HS_CRYPTON_BUILDLINK3_MK

BUILDLINK_TREE+=	-hs-crypton
