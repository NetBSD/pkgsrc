# $NetBSD: Makefile,v 1.24 2026/12/08 08:34:02 tnn Exp $

VERSION=	133
DISTNAME=	binaryen-${VERSION}
CATEGORIES=	devel
MASTER_SITES=	${MASTER_SITE_GITHUB:=WebAssembly/}
GITHUB_TAG=	version_${VERSION}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://github.com/WebAssembly/binaryen/
COMMENT=	Compiler and toolchain infrastructure library for WebAssembly
LICENSE=	apache-2.0

USE_LANGUAGES=		c c++
USE_CXX_FEATURES=	c++20

WRKSRC=		${WRKDIR}/binaryen-${GITHUB_TAG}

CMAKE_CONFIGURE_ARGS+=	-DENABLE_WERROR=OFF
# Override binaryen_setup_rpath() for Darwin
CMAKE_CONFIGURE_ARGS+=	-DCMAKE_INSTALL_RPATH:PATH=${PREFIX}/lib

PYTHON_FOR_BUILD_ONLY=	yes

.include "options.mk"
.include "../../devel/cmake/build.mk"
.include "../../lang/python/application.mk"
.include "../../mk/bsd.pkg.mk"
