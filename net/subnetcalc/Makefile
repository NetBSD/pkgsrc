# $NetBSD: Makefile,v 1.2 2026/12/17 17:23:08 drixter Exp $

DISTNAME=	subnetcalc-3.0.2
PKGREVISION=	1
CATEGORIES=	net
MASTER_SITES=	https://www.nntb.no/~dreibh/subnetcalc/download/
EXTRACT_SUFX=	.tar.xz

MAINTAINER=	thomas.dreibholz@gmail.com
HOMEPAGE=	https://www.nntb.no/~dreibh/subnetcalc/
COMMENT=	IPv4/IPv6 subnet calculator
LICENSE=	gnu-gpl-v3

USE_LANGUAGES=		c c++
USE_CXX_FEATURES+=	c++20 charconv filesystem
# C++20 <format> (std::format) requires GCC 13+; target GCC 14
GCC_REQD+=		14
TEST_TARGET=		test

MAKEFLAGS+=	PKGLOCALEDIR=share

.include "../../mk/bsd.prefs.mk"

.if ${OPSYS} == "NetBSD"
.  include "../../devel/libiberty/buildlink3.mk"
.endif

.include "options.mk"

do-test:
	cd ${WRKSRC}/${CMAKE_BUILD_DIR} && \
		${PREFIX}/bin/ctest -LE network --output-on-failure

.include "../../devel/cmake/build.mk"
.include "../../devel/libidn2/buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
