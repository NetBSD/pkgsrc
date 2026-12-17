# $NetBSD: Makefile,v 1.16 2026/12/17 17:11:32 adam Exp $

DISTNAME=	libcupsfilters-2.1.1
PKGREVISION=	14
CATEGORIES=	print
MASTER_SITES=	${MASTER_SITE_GITHUB:=OpenPrinting/}
GITHUB_PROJECT=	libcupsfilters
GITHUB_RELEASE=	${PKGVERSION_NOREV}
EXTRACT_SUFX=	.tar.xz

MAINTAINER=	ryoon@NetBSD.org
HOMEPAGE=	https://github.com/OpenPrinting/libcupsfilters
COMMENT=	Library for cups-filters
LICENSE=	apache-2.0 # with gnu-gpl-v2 and gnu-lgpl-v2 exception

GNU_CONFIGURE=	yes
USE_LIBTOOL=	yes
USE_TOOLS+=	pkg-config
USE_LANGUAGES=	c c++

USE_CXX_FEATURES=	c++20

PKGCONFIG_OVERRIDE+=	libcupsfilters.pc.in

.include "options.mk"

.include "../../fonts/fontconfig/buildlink3.mk"
.include "../../graphics/lcms2/buildlink3.mk"
.include "../../graphics/libexif/buildlink3.mk"
.include "../../graphics/png/buildlink3.mk"
.include "../../graphics/tiff/buildlink3.mk"
.include "../../print/ghostscript/buildlink3.mk"
.include "../../print/libcups/buildlink3.mk"
.include "../../print/mupdf/buildlink3.mk"
.include "../../print/poppler-cpp/buildlink3.mk"
.include "../../print/qpdf/buildlink3.mk"
.include "../../mk/jpeg.buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
