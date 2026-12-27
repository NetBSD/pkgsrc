# $NetBSD: buildlink3.mk,v 1.17 2026/12/27 07:37:27 adam Exp $

BUILDLINK_TREE+=	hdf5

.if !defined(HDF5_BUILDLINK3_MK)
HDF5_BUILDLINK3_MK:=

BUILDLINK_API_DEPENDS.hdf5+=	hdf5>=1.8.7
BUILDLINK_ABI_DEPENDS.hdf5+=	hdf5>=2.3.0
BUILDLINK_PKGSRCDIR.hdf5?=	../../devel/hdf5

# Based on lib/cmake/hdf5/hdf5-targets.cmake
BUILDLINK_FILES.hdf5+=		bin/h5clear
BUILDLINK_FILES.hdf5+=		bin/h5copy
BUILDLINK_FILES.hdf5+=		bin/h5debug
BUILDLINK_FILES.hdf5+=		bin/h5delete
BUILDLINK_FILES.hdf5+=		bin/h5diff
BUILDLINK_FILES.hdf5+=		bin/h5dump
BUILDLINK_FILES.hdf5+=		bin/h5format_convert
BUILDLINK_FILES.hdf5+=		bin/h5import
BUILDLINK_FILES.hdf5+=		bin/h5mkgrp
BUILDLINK_FILES.hdf5+=		bin/h5jam
BUILDLINK_FILES.hdf5+=		bin/h5ls
BUILDLINK_FILES.hdf5+=		bin/h5perf_serial
BUILDLINK_FILES.hdf5+=		bin/h5repart
BUILDLINK_FILES.hdf5+=		bin/h5repack
BUILDLINK_FILES.hdf5+=		bin/h5stat
BUILDLINK_FILES.hdf5+=		bin/h5unjam
BUILDLINK_FILES.hdf5+=		bin/h5watch
BUILDLINK_FILES.hdf5+=		bin/hdf5_hl-shared

pkgbase := hdf5
.include "../../mk/pkg-build-options.mk"

.if ${PKG_BUILD_OPTIONS.hdf5:Mszip}
.include "../../archivers/libaec/buildlink3.mk"
.endif

.include "../../devel/zlib/buildlink3.mk"
.endif # HDF5_BUILDLINK3_MK

BUILDLINK_TREE+=	-hdf5
