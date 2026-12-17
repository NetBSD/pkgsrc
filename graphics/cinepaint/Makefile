# $NetBSD: Makefile,v 1.109 2026/12/17 17:10:00 adam Exp $

DISTNAME=	cinepaint-1.0-4
PKGNAME=	cinepaint-1.0.4
PKGREVISION=	39
CATEGORIES=	graphics
MASTER_SITES=	${MASTER_SITE_SOURCEFORGE:=cinepaint/}

MAINTAINER=	adam@NetBSD.org
HOMEPAGE=	https://sourceforge.net/projects/cinepaint/
COMMENT=	Motion picture painting and image retouching program
LICENSE=	gnu-gpl-v2 AND gnu-lgpl-v2 AND mit AND modified-bsd

# Workaround for glib2-2.68.0 c++ fallout.
CXXFLAGS+=	-DGLIB_VERSION_MIN_REQUIRED=GLIB_VERSION_2_66

MAKE_JOBS_SAFE=		no

USE_LANGUAGES=		c c++11
USE_LIBTOOL=		yes
USE_TOOLS+=		pkg-config msgfmt gmake flex
GNU_CONFIGURE=		yes
CONFIGURE_ARGS+=	--without-python

CFLAGS+=		-Wno-incompatible-pointer-types
CFLAGS+=		-Wno-implicit-function-declaration
CFLAGS+=		-Wno-int-conversion

LDFLAGS.SunOS+=		-lstdc++ -lsocket -lX11

PKGCONFIG_OVERRIDE=	cinepaint-gtk.pc.in

BUILDLINK_API_DEPENDS.lcms+=	lcms>=1.13 # needs _cmsLCMScolorSpace
.include "../../graphics/lcms/buildlink3.mk"
.include "../../graphics/openexr/buildlink3.mk"
.include "../../graphics/png/buildlink3.mk"
.include "../../graphics/tiff/buildlink3.mk"
.include "../../x11/fltk13/buildlink3.mk"
.include "../../x11/gtk2/buildlink3.mk"
.include "../../x11/libXpm/buildlink3.mk"
.include "../../x11/libXmu/buildlink3.mk"
.include "../../mk/pthread.buildlink3.mk"
.include "../../sysutils/desktop-file-utils/desktopdb.mk"
.include "../../lang/python/tool.mk"
.include "../../mk/bsd.pkg.mk"
