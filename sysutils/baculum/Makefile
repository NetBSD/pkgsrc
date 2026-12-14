# $NetBSD: Makefile,v 1.3 2026/12/14 03:48:46 jnemeth Exp $

DISTNAME=	baculum-${DIST_VERS}
CATEGORIES=	sysutils
MASTER_SITES=	https://gitlab.bacula.org/bacula-community-edition/bacula-community/-/archive/Release-${DIST_VERS}/
DISTNAME=	bacula-community-Release-${DIST_VERS}

DIST_VERS=	15.0.3

.include "options.mk"

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://www.bacula.org/baculum-overview/
COMMENT=	Graphical interface for Bacula
LICENSE=	gnu-agpl-v3

DEPENDS+=	${PHP_PKG_PREFIX}-bcmath>=${PHP_BASE_VERS}:../../math/php-bcmath
DEPENDS+=	${PHP_PKG_PREFIX}-xmlrpc>=${PHP_BASE_VERS}:../../net/php-xmlrpc
DEPENDS+=	${PHP_PKG_PREFIX}-curl>=${PHP_BASE_VERS}:../../www/php-curl
DEPENDS+=	${PHP_PKG_PREFIX}-mbstring>=${PHP_BASE_VERS}:../../converters/php-mbstring

WRKSRC=			${WRKDIR}/bacula-community-Release-${DIST_VERS}/gui/baculum
USE_PKGLOCALEDIR=	yes
USE_LANGUAGES=		# none
NO_BUILD=		yes
INSTALL_TARGET=		"DESTDIR=${DESTDIR}${PREFIX}"

# Various path settings for Baculum
EGDIR=			/share/examples/baculum
PKG_SYSCONFSUBDIR=	baculum
MAKE_FLAGS+=		EGDIR=${EGDIR}

CONF_FILES=		${DESTDIR}${PREFIX}${EGDIR}/Config-api-apache/baculum.users \
			${PKG_SYSCONFDIR}/Config-api-apache/baculum.users
CONF_FILES+=		${DESTDIR}${PREFIX}${EGDIR}/Config-api-lighttpd/baculum.users \
			${PKG_SYSCONFDIR}/Config-api-lighttpd/baculum.users
CONF_FILES+=		${DESTDIR}${PREFIX}${EGDIR}/Config-web-apache/baculum.users \
			${PKG_SYSCONFDIR}/Config-web-apache/baculum.users
CONF_FILES+=		${DESTDIR}${PREFIX}${EGDIR}/Config-web-lighttpd/baculum.users \
			${PKG_SYSCONFDIR}/Config-web-lighttpd/baculum.users
CONF_FILES+=		${DESTDIR}${PREFIX}${EGDIR}/baculum-api-lighttpd.conf \
			${PKG_SYSCONFDIR}/baculum-api-lighttpd.conf
CONF_FILES+=		${DESTDIR}${PREFIX}${EGDIR}/baculum-web-lighttpd.conf \
			${PKG_SYSCONFDIR}/baculum-web-lighttpd.conf
CONF_FILES+=		${DESTDIR}${PREFIX}${EGDIR}/baculum-api.conf \
			${PKG_SYSCONFDIR}/baculum-api.conf
CONF_FILES+=		${DESTDIR}${PREFIX}${EGDIR}/baculum-web.conf \
			${PKG_SYSCONFDIR}/baculum-web.conf

# XXX not sure what to do with systemd files
#CONF_FILES+=		${EGDIR}/usr/lib/systemd/system/baculum-api-lighttpd.service \
#			${EGDIR}/usr/lib/systemd/system/baculum-api-lighttpd.service
#CONF_FILES+=		${EGDIR}/usr/lib/systemd/system/baculum-web-lighttpd.service \
#			${EGDIR}/usr/lib/systemd/system/baculum-web-lighttpd.service

pre-install:
	${FIND} ${WRKSRC} -name '*.orig*' -exec rm -f {} \;
	${FIND} ${WRKSRC} -type d -exec chmod ${PKGDIRMODE} {} \;
	${FIND} ${WRKSRC} -type f -exec chmod ${SHAREMODE} {} \;

.include "../../lang/php/phpversion.mk"
.include "../../lang/php/json.mk"
.include "../../mk/bsd.pkg.mk"
