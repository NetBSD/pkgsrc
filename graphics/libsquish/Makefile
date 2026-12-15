# $NetBSD: Makefile,v 1.4 2026/12/15 10:33:09 wiz Exp $

DISTNAME=	libsquish-1.15.2
PKGREVISION=	1
CATEGORIES=	graphics
MASTER_SITES=	${MASTER_SITE_GITHUB:=oblivioncth/}
GITHUB_TAG=	v${PKGVERSION_NOREV}

GITHUB_SUBMODULES=	oblivioncth OBCMake v0.4.2 ${CMAKE_BUILD_DIR}/_deps/obcmake-src

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://oblivioncth.github.io/libsquish
COMMENT=	Open source DXT compression library
LICENSE=	mit

USE_LANGUAGES=	c c++

CMAKE_CONFIGURE_ARGS+=	-DBUILD_SHARED_LIBS=ON
CMAKE_CONFIGURE_ARGS+=	-DNO_VERBOSE_VERSION=ON # requires git

INSTALLATION_DIRS+=	share/doc/libsquish

post-install:
	${MV} ${DESTDIR}${PREFIX}/LICENSE ${DESTDIR}${PREFIX}/share/doc/libsquish
	${MV} ${DESTDIR}${PREFIX}/README.md ${DESTDIR}${PREFIX}/share/doc/libsquish

.include "../../devel/cmake/build.mk"
.include "../../mk/bsd.pkg.mk"
