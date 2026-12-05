# $NetBSD: Makefile,v 1.1 2026/12/05 14:51:03 taca Exp $
#

DISTNAME=	# empty
PKGNAME=	${PHP_PKG_PREFIX}-pie-${PHP_PIE_VERSION}
CATEGORIES=	devel
MASTER_SITES=	# empty
DISTFILES=	# empty

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://github.com/php/pie
COMMENT=	PIE (PHP Installer for Extensions)
LICENSE=	modified-bsd

DEPENDS+=	php-pie-phar>=${PHP_PIE_VERSION}:../../devel/php-pie-phar

NO_BUILD=	yes

PHP_VERSIONS_ACCEPTED=	82 83 84 85

INSTALLATION_DIRS+=	bin

SUBST_CLASSES+=		path
SUBST_STAGE.path=	pre-install
SUBST_MESSAGE.path=	Substituting path
SUBST_FILES.path+=	${WRKDIR}/pie.sh
SUBST_VARS.path+=	PREFIX SH PHP_VER

post-extract:
	${CP} files/pie.sh ${WRKDIR}

do-install:
	${INSTALL_SCRIPT} ${WRKDIR}/pie.sh \
		${DESTDIR}${PREFIX}/bin/pie${PHP_VER}

.include "version.mk"
.include "../../lang/php/phpversion.mk"
.include "../../mk/bsd.pkg.mk"
