# $NetBSD: buildlink3.mk,v 1.2 2026/12/30 12:43:21 adam Exp $

BUILDLINK_TREE+=	openvdb

.if !defined(OPENVDB_BUILDLINK3_MK)
OPENVDB_BUILDLINK3_MK:=

BUILDLINK_API_DEPENDS.openvdb+=	openvdb>=13.0.0
BUILDLINK_ABI_DEPENDS.openvdb?=	openvdb>=13.0.0nb1
BUILDLINK_PKGSRCDIR.openvdb?=	../../devel/openvdb

.include "../../devel/blosc/buildlink3.mk"
.include "../../devel/boost-libs/buildlink3.mk"
.include "../../devel/zlib/buildlink3.mk"
.include "../../parallel/threadingbuildingblocks/buildlink3.mk"
.endif	# OPENVDB_BUILDLINK3_MK

BUILDLINK_TREE+=	-openvdb
