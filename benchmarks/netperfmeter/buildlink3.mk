# $NetBSD: buildlink3.mk,v 1.1 2026/12/17 21:03:16 drixter Exp $

BUILDLINK_TREE+=	netperfmeter

.if !defined(NETPERFMETER_BUILDLINK3_MK)
NETPERFMETER_BUILDLINK3_MK:=

BUILDLINK_API_DEPENDS.netperfmeter+=	netperfmeter>=3.0.0
BUILDLINK_PKGSRCDIR.netperfmeter?=	../../benchmarks/netperfmeter

pkgbase := netperfmeter
.include "../../mk/pkg-build-options.mk"

.if ${PKG_BUILD_OPTIONS.netperfmeter:Mnetperfmeter-libfileio}
.include "../../archivers/bzip2/buildlink3.mk"
.include "../../archivers/xz/buildlink3.mk"
.include "../../archivers/zstd/buildlink3.mk"
.include "../../devel/zlib/buildlink3.mk"
.endif
.endif	# NETPERFMETER_BUILDLINK3_MK

BUILDLINK_TREE+=	-netperfmeter
