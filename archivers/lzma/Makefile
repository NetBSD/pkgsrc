# $NetBSD: Makefile,v 1.13 2026/12/30 16:09:32 drixter Exp $
#

DISTNAME=		lzma2607
PKGNAME=		lzma-26.07
CATEGORIES=		archivers
MASTER_SITES=		${MASTER_SITE_GITHUB:=ip7z/}
GITHUB_PROJECT=		7zip
GITHUB_RELEASE=		${PKGVERSION_NOREV}
EXTRACT_SUFX=		.7z

MAINTAINER=		drixter@e-utp.net
HOMEPAGE=		https://www.7-zip.org/sdk.html
COMMENT=		LZMA compression utility from 7zip
LICENSE=		public-domain

USE_LANGUAGES=		c c++
USE_TOOLS+=		gmake

WRKSRC=			${WRKDIR}/CPP/7zip/Bundles/LzmaCon
MAKE_FILE=		makefile.gcc

MAKE_FLAGS+=		LIB2="-lpthread"
MAKE_FLAGS+=		LDFLAGS="-Wl,-z,relro"

CONFLICTS+=		lzma-utils-[0-9]* xz-utils-[0-9]*

INSTALLATION_DIRS=	bin

do-install:
	${INSTALL_PROGRAM} ${WRKSRC}/_o/lzma ${DESTDIR}${PREFIX}/bin

.include "../../mk/bsd.pkg.mk"
