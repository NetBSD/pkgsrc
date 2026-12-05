# $NetBSD: Makefile,v 1.2 2026/12/05 15:11:35 taca Exp $
#

DISTNAME=	pie
PKGNAME=	php-${DISTNAME}-doc-${PHP_PIE_VERSION}
CATEGORIES=	devel
MASTER_SITES=	${MASTER_SITE_GITHUB:=php/}
GITHUB_PROJECT=	pie
GITHUB_TAG=	${PHP_PIE_VERSION}
DIST_SUBDIR=	${DISTNAME}-${PHP_PIE_VERSION}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://github.com/php/pie
COMMENT=	Supplementary documentation of PIE
LICENSE=	modified-bsd

NO_BUILD=	yes
USE_TOOLS+=	pax

DOCDIR=		share/php-pie

INSTALLATION_DIRS+=	${DOCDIR}

do-install:
	${INSTALL_DATA} ${WRKSRC}/README.md ${DESTDIR}${PREFIX}/${DOCDIR}
	cd ${WRKSRC}/docs && ${FIND} . -type f -print | \
		pax -rw ${DESTDIR}${PREFIX}/${DOCDIR}

.include "../../devel/php-pie/version.mk"
.include "../../mk/bsd.pkg.mk"
