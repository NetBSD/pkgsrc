# $NetBSD: buildlink3.mk,v 1.12 2026/12/29 21:40:23 pho Exp $

BUILDLINK_TREE+=	hs-adjunctions

.if !defined(HS_ADJUNCTIONS_BUILDLINK3_MK)
HS_ADJUNCTIONS_BUILDLINK3_MK:=

BUILDLINK_API_DEPENDS.hs-adjunctions+=	hs-adjunctions>=4.4.4
BUILDLINK_ABI_DEPENDS.hs-adjunctions+=	hs-adjunctions>=4.4.4
BUILDLINK_PKGSRCDIR.hs-adjunctions?=	../../math/hs-adjunctions

.include "../../math/hs-comonad/buildlink3.mk"
.include "../../math/hs-distributive/buildlink3.mk"
.include "../../math/hs-free/buildlink3.mk"
.include "../../math/hs-profunctors/buildlink3.mk"
.include "../../devel/hs-tagged/buildlink3.mk"
.include "../../math/hs-semigroupoids/buildlink3.mk"
.endif	# HS_ADJUNCTIONS_BUILDLINK3_MK

BUILDLINK_TREE+=	-hs-adjunctions
