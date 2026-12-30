# $NetBSD: Makefile,v 1.48 2026/12/30 15:32:52 gdt Exp $

VERSION=	1.7.5
#RC=		rc1
DISTNAME=	libgeotiff-${VERSION}${RC}
PKGREVISION=	10
CATEGORIES=	geography
MASTER_SITES=	https://download.osgeo.org/geotiff/libgeotiff/

MAINTAINER=	gdt@NetBSD.org
HOMEPAGE=	https://github.com/OSGeo/libgeotiff
COMMENT=	Library and tools for reading and writing GeoTIFF data
LICENSE=	mit

WRKSRC=		${WRKDIR}/libgeotiff-${VERSION}

GNU_CONFIGURE=	yes
USE_LIBTOOL=	yes

TEST_TARGET=	check

# TODO: add options for zlib and jpeg support

.include "../../geography/proj/buildlink3.mk"
BUILDLINK_API_DEPENDS.tiff+=	tiff>=4.5.0
.include "../../graphics/tiff/buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
