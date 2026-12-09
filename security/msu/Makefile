# $NetBSD: Makefile,v 1.13 2026/12/09 17:39:42 wiz Exp $

DISTNAME=	msu-1.09
PKGREVISION=	1
CATEGORIES=	security
MASTER_SITES=	http://msu.googlecode.com/files/
EXTRACT_SUFX=	.tbz

MAINTAINER=	abs@NetBSD.org
HOMEPAGE=	https://code.google.com/archive/p/msu/
COMMENT=	Mini passwordless su

MAKE_ENV+=	SYSCONFDIR=${PKG_SYSCONFDIR:Q}

INSTALLATION_DIRS=	bin ${PKGMANDIR}/man8

SPECIAL_PERMS+=	bin/msu ${REAL_ROOT_USER} ${REAL_ROOT_GROUP} 04555

do-install:
	${INSTALL_PROGRAM} ${WRKSRC}/msu ${DESTDIR}${PREFIX}/bin
	${INSTALL_DATA} ${WRKSRC}/msu.8 ${DESTDIR}${PREFIX}/${PKGMANDIR}/man8

.include "../../mk/bsd.pkg.mk"
