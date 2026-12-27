# $NetBSD: Makefile,v 1.59 2026/12/27 07:37:27 adam Exp $

COMMENT=	Hierarchical Data Format (new generation)

INSTALLATION_DIRS=	bin lib include
INSTALLATION_DIRS+=	share/doc/hdf5
INSTALLATION_DIRS+=	share/examples/hdf5/c

.include "Makefile.common"
.include "options.mk"

CMAKE_CONFIGURE_ARGS+=	-DHDF5_ENABLE_ZLIB_SUPPORT=ON
CMAKE_CONFIGURE_ARGS+=	-DHDF5_USE_ZLIB_NG=ON
CMAKE_CONFIGURE_ARGS+=	-DHDF5_USE_ZLIB_STATIC=OFF
CMAKE_CONFIGURE_ARGS+=	-DHDF5_ENABLE_SZIP_SUPPORT=ON

.include "../../archivers/libaec/buildlink3.mk"
.include "../../archivers/zlib-ng/buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
