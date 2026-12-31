# $NetBSD: buildlink3.mk,v 1.12 2026/12/31 20:19:19 pho Exp $

BUILDLINK_TREE+=	hs-sorted-list

.if !defined(HS_SORTED_LIST_BUILDLINK3_MK)
HS_SORTED_LIST_BUILDLINK3_MK:=

BUILDLINK_API_DEPENDS.hs-sorted-list+=	hs-sorted-list>=0.3.1
BUILDLINK_ABI_DEPENDS.hs-sorted-list+=	hs-sorted-list>=0.3.1.0
BUILDLINK_PKGSRCDIR.hs-sorted-list?=	../../devel/hs-sorted-list

.include "../../devel/hs-QuickCheck/buildlink3.mk"
.endif	# HS_SORTED_LIST_BUILDLINK3_MK

BUILDLINK_TREE+=	-hs-sorted-list
