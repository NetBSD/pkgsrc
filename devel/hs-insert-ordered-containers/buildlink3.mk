# $NetBSD: buildlink3.mk,v 1.1 2026/12/30 23:47:15 pho Exp $

BUILDLINK_TREE+=	hs-insert-ordered-containers

.if !defined(HS_INSERT_ORDERED_CONTAINERS_BUILDLINK3_MK)
HS_INSERT_ORDERED_CONTAINERS_BUILDLINK3_MK:=

BUILDLINK_API_DEPENDS.hs-insert-ordered-containers+=	hs-insert-ordered-containers>=0.4
BUILDLINK_ABI_DEPENDS.hs-insert-ordered-containers+=	hs-insert-ordered-containers>=0.4
BUILDLINK_PKGSRCDIR.hs-insert-ordered-containers?=	../../devel/hs-insert-ordered-containers

.include "../../converters/hs-aeson/buildlink3.mk"
.include "../../devel/hs-hashable/buildlink3.mk"
.include "../../devel/hs-indexed-traversable/buildlink3.mk"
.include "../../math/hs-semigroupoids/buildlink3.mk"
.include "../../devel/hs-unordered-containers/buildlink3.mk"
.endif	# HS_INSERT_ORDERED_CONTAINERS_BUILDLINK3_MK

BUILDLINK_TREE+=	-hs-insert-ordered-containers
