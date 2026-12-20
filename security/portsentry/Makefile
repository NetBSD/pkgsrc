# $NetBSD: Makefile,v 1.22 2026/12/20 14:39:41 taca Exp $
#

DISTNAME=	portsentry-1.2
CATEGORIES=	security
MASTER_SITES=	${MASTER_SITE_SOURCEFORGE:=sentrytools/}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://sourceforge.net/projects/sentrytools/
COMMENT=	Detects and respond to port scans against a target host in real-time

WRKSRC=		${WRKDIR}/portsentry_beta

BUILD_TARGET=	${LOWER_OPSYS}

EGDIR=		${PREFIX}/share/examples/portsentry
CONF_FILES=	${EGDIR}/portsentry.conf ${PKG_SYSCONFDIR}/portsentry.conf
CONF_FILES+=	${EGDIR}/portsentry.ignore ${PKG_SYSCONFDIR}/portsentry.ignore

INSTALLATION_DIRS=	sbin share/doc/portsentry share/examples/portsentry
INSTALL_MAKE_FLAGS=	INSTALLDIR=${DESTDIR}${PREFIX}

SUBST_CLASSES+=		config
SUBST_STAGE.config=	pre-configure
SUBST_FILES.config=	portsentry.conf portsentry_config.h
SUBST_VARS.config+=	PREFIX PKG_SYSCONFDIR netbsd solaris

.include "../../mk/bsd.prefs.mk"
.if ${OPSYS} == "NetBSD"
netbsd=
solaris=\#
.elif ${OPSYS} == "SunOS"
netbsd=\#
solaris=
.endif

post-install:
	${INSTALL_DATA} ${WRKSRC}/README.install ${DESTDIR}${PREFIX}/share/doc/portsentry
	${INSTALL_DATA} ${WRKSRC}/README.methods ${DESTDIR}${PREFIX}/share/doc/portsentry

.include "../../mk/bsd.pkg.mk"
