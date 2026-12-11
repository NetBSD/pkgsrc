# $NetBSD: Makefile,v 1.1 2026/12/11 15:59:52 manu Exp $
#

DISTNAME=	check_xendomu-0.3
PKGNAME=	nagios-plugin-xendomu-${DISTNAME:C/.*-//}
CATEGORIES=	net
MASTER_SITES=	http://ftp.espci.fr/pub/nagios-local/
EXTRACT_SUFX=	.tgz

MAINTAINER=	manu@NetBSD.org
HOMEPAGE=	https://ftp.espci.fr/pub/nagios-local/
COMMENT=	Xen domU monitoring plugin for Nagios
LICENSE=	modified-bsd

ONLY_FOR_PLATFORM=	FreeBSD-*-* NetBSD-*-* OpenBSD-*-* DragonFly-*-*

PKG_DESTDIR_SUPPORT=	user-destdir

INSTALLATION_DIRS+=	libexec/nagios

SPECIAL_PERMS+=	${PREFIX}/libexec/nagios/check_xendomu \
		${REAL_ROOT_USER} ${NAGIOS_GROUP} 4554

BUILD_DEFS+=	NAGIOS_GROUP

do-install:
	${INSTALL_PROGRAM} ${WRKSRC}/check_xendomu \
	    ${DESTDIR}${PREFIX}/libexec/nagios/

.include "../../sysutils/xentools418/buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
