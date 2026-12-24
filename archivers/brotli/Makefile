# $NetBSD: Makefile,v 1.15 2026/12/24 15:38:27 nia Exp $

DISTNAME=	brotli-1.2.1
CATEGORIES=	archivers
MASTER_SITES=	${MASTER_SITE_GITHUB:=google/}
GITHUB_TAG=	v${PKGVERSION_NOREV}
# distfile is distinct from py-brotli's but filename differs only by case
DIST_SUBDIR=	brotli

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://github.com/google/brotli
COMMENT=	Generic-purpose lossless compression algorithm
LICENSE=	mit

USE_LANGUAGES=	c c++

# Assumes the compiler defaults to c99 mode:
# error: 'for' loop initial declarations are only allowed in C99 mode
# gnu99 chosen for safety as the GCC/Clang default.
FORCE_C_STD=	gnu99

PKGCONFIG_OVERRIDE+=	scripts/libbrotlicommon.pc.in
PKGCONFIG_OVERRIDE+=	scripts/libbrotlidec.pc.in
PKGCONFIG_OVERRIDE+=	scripts/libbrotlienc.pc.in

.include "../../devel/cmake/build.mk"
.include "../../mk/bsd.pkg.mk"
