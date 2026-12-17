# $NetBSD: Makefile,v 1.11 2026/12/17 17:12:10 adam Exp $

DISTNAME=	libical-4.0.5
PKGNAME=	${DISTNAME:S/libical/libical4/}
PKGREVISION=	5
CATEGORIES=	time
MASTER_SITES=	${MASTER_SITE_GITHUB:=libical/}
GITHUB_PROJECT=	libical
GITHUB_RELEASE=	v${PKGVERSION_NOREV}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://github.com/libical/libical
COMMENT=	Reference implementation of the iCalendar data type and format (v4)
LICENSE=	gnu-lgpl-v2.1 OR mpl-2.0

TOOL_DEPENDS+=	glib2-introspection-[0-9]*:../../devel/glib2-introspection

CONFLICTS=	libical-[0-9]*

USE_TOOLS+=	perl pkg-config

USE_CC_FEATURES=	c11
USE_CXX_FEATURES=	c++11

CMAKE_CONFIGURE_ARGS+=	-DUSE_BUILTIN_TZDATA=OFF
CMAKE_CONFIGURE_ARGS+=	-DICAL_BUILD_DOCS=OFF
CMAKE_CONFIGURE_ARGS+=	-DCMAKE_DISABLE_FIND_PACKAGE_BerkeleyDB=ON
CMAKE_CONFIGURE_ARGS+=	-DLIBICAL_JAVA_BINDINGS=False
CMAKE_CONFIGURE_ARGS+=	-DLIBICAL_GLIB_BUILD_DOCS=False

PKGCONFIG_OVERRIDE+=	libical.pc.in
PKGCONFIG_OVERRIDE+=	src/libical-glib/libical-glib.pc.in

.include "../../mk/bsd.prefs.mk"

.if ${OPSYS} == "NetBSD"
# zone.tab file in /usr/share/zoneinfo
DEPENDS+=	zonetab-[0-9]*:../../time/zonetab
.endif

# C++ is only needed for test
USE_LANGUAGES=	c c++
TEST_ENV+=	LD_LIBRARY_PATH=${WRKSRC}/${CMAKE_BUILD_DIR}/lib
TEST_TARGET=	test

.include "../../devel/cmake/build.mk"
.include "../../devel/glib2/buildlink3.mk"
.include "../../devel/gobject-introspection/buildlink3.mk"
.include "../../textproc/icu/buildlink3.mk"
.include "../../textproc/libxml2/buildlink3.mk"
.include "../../mk/pthread.buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
