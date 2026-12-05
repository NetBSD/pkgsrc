# $NetBSD: Makefile,v 1.1 2026/12/05 14:47:32 taca Exp $
#

DISTNAME=	pie
PKGNAME=	php-${DISTNAME}-phar-${PHP_PIE_VERSION}
CATEGORIES=	devel
MASTER_SITES=	${MASTER_SITE_GITHUB:=php/}
GITHUB_PROJECT=	pie
GITHUB_RELEASE=	${PHP_PIE_VERSION}
EXTRACT_SUFX=	.phar
DIST_SUBDIR=	${DISTNAME}-${PHP_PIE_VERSION}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://github.com/php/pie
COMMENT=	PIE's main executable file
LICENSE=	modified-bsd

NO_BUILD=	yes

INSTALLATION_DIRS+=	bin

CHECK_INTERPRETER_SKIP+=	bin/pie.phar

do-install:
	${INSTALL_SCRIPT} ${WRKDIR}/pie.phar ${DESTDIR}${PREFIX}/bin

.include "../../devel/php-pie/version.mk"
.include "../../mk/bsd.pkg.mk"
