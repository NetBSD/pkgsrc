# $NetBSD: Makefile,v 1.11 2026/12/09 17:41:30 wiz Exp $

DISTNAME=	msudir-0.15
PKGREVISION=	1
CATEGORIES=	security
MASTER_SITES=	http://msudir.googlecode.com/files/
EXTRACT_SUFX=	.tbz

MAINTAINER=	abs@NetBSD.org
HOMEPAGE=	https://code.google.com/archive/p/msudir/
COMMENT=	Easy setuid script management

MAKE_ENV+=	SYSCONFDIR=${PKG_SYSCONFDIR:Q}

INSTALLATION_DIRS=	bin ${PKGMANDIR}/man8

SPECIAL_PERMS+=	bin/msudir ${REAL_ROOT_USER} ${REAL_ROOT_GROUP} 04555

do-install:
	${INSTALL_PROGRAM} ${WRKSRC}/msudir ${DESTDIR}${PREFIX}/bin
	${INSTALL_DATA} ${WRKSRC}/msudir.8 ${DESTDIR}${PREFIX}/${PKGMANDIR}/man8

.include "../../mk/bsd.pkg.mk"
