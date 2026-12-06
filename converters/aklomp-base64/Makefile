# $NetBSD: Makefile,v 1.4 2026/12/06 13:51:28 wiz Exp $

DISTNAME=	base64-0.6.0
PKGNAME=	aklomp-${DISTNAME}
CATEGORIES=	converters
MASTER_SITES=	${MASTER_SITE_GITHUB:=aklomp/}
GITHUB_PROJECT=	base64
GITHUB_TAG=	v${PKGVERSION_NOREV}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://github.com/aklomp/base64/
COMMENT=	Fast Base64 stream encoder/decoder in C99, with SIMD acceleration
LICENSE=	2-clause-bsd

WRKSRC=		${WRKDIR}/${DISTNAME}

post-install:
	cd ${DESTDIR}${PREFIX}/bin && ${MV} base64 aklomp-base64

.include "../../devel/cmake/build.mk"
.include "../../mk/bsd.pkg.mk"
