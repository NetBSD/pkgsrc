# $NetBSD: Makefile,v 1.21 2026/12/11 16:13:58 manu Exp $
#

DISTNAME=	nsca-2.10.3
PKGNAME=	nagios-${DISTNAME}
#PKGREVISION=	1
CATEGORIES=	net sysutils
MASTER_SITES=	${MASTER_SITE_GITHUB:=NagiosEnterprises/}
GITHUB_PROJECT=	nsca
GITHUB_RELEASE=	${DISTNAME}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://www.nagios.org/
COMMENT=	Remote/passive network service for nagios

EGDIR=		${PREFIX}/share/examples/nagios
EGFILES=	nsca.cfg

USE_TOOLS+=	perl

.for files in ${EGFILES}
CONF_FILES+=	${EGDIR}/${files} ${PKG_SYSCONFDIR}/${files}
.endfor

.include "../../net/nagios-base/Makefile.common"

CONFIGURE_ARGS+=	--with-nsca-user=${NAGIOS_USER}
CONFIGURE_ARGS+=	--with-nsca-grp=${NAGIOS_GROUP}

PKG_GROUPS+=			${NAGIOS_GROUP}
PKG_USERS+=			${NAGIOS_USER}:${NAGIOS_GROUP}
PKG_GECOS.${NAGIOS_USER}=	Nagios Runtime User
INSTALLATION_DIRS+=		bin

BUILD_DEFS+=			NAGIOS_USER NAGIOS_GROUP

post-install:
	${INSTALL_PROGRAM} ${WRKSRC}/src/nsca ${DESTDIR}${PREFIX}/bin
	${INSTALL_PROGRAM} ${WRKSRC}/src/send_nsca ${DESTDIR}${PREFIX}/bin
	${INSTALL_DATA_DIR} ${DESTDIR}${EGDIR}
	${INSTALL_DATA} ${WRKSRC}/sample-config/nsca.cfg ${DESTDIR}${EGDIR}

.include "../../security/libmcrypt/buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
