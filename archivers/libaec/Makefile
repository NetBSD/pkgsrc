# $NetBSD: Makefile,v 1.7 2026/12/27 07:32:13 adam Exp $
#
# for bug reports, use https://github.com/Deutsches-Klimarechenzentrum/libaec

DISTNAME=	libaec-v1.1.8
PKGNAME=	${DISTNAME:S/-v/-/}
CATEGORIES=	archivers
MASTER_SITES=	https://gitlab.dkrz.de/dkrz-sw/libaec/-/archive/v${PKGVERSION_NOREV}/
EXTRACT_SUFX=	.tar.bz2

MAINTAINER=	bacon@NetBSD.org
HOMEPAGE=	https://gitlab.dkrz.de/dkrz-sw/libaec
COMMENT=	Adaptive entropy coding library
LICENSE=	2-clause-bsd

CONFLICTS=	szip-[0-9]*

USE_CC_FEATURES=	c99
USE_LANGUAGES=		c
TEST_TARGET=		test

.include "../../devel/cmake/build.mk"
.include "../../mk/bsd.pkg.mk"
