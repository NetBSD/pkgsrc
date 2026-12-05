# $NetBSD: Makefile,v 1.1 2026/12/05 13:30:44 wiz Exp $

DISTNAME=	cpdup-1.22
CATEGORIES=	sysutils
MASTER_SITES=	${MASTER_SITE_GITHUB:=DragonFlyBSD/}
GITHUB_TAG=	v${PKGVERSION_NOREV}

MAINTAINER=	tech@ultros.pro
HOMEPAGE=	https://gitweb.dragonflybsd.org/dragonfly.git/tree/HEAD:/bin/cpdup
COMMENT=	Filesystem mirroring utility from DragonFly BSD
LICENSE=	modified-bsd

INSTALLATION_DIRS=	bin ${PKGMANDIR}/man1

post-extract:
	${CP} files/Makefile ${WRKSRC}

do-install:
	${INSTALL_PROGRAM} ${WRKSRC}/cpdup ${DESTDIR}${PREFIX}/bin
	${INSTALL_MAN} ${WRKSRC}/cpdup.1 ${DESTDIR}${PREFIX}/${PKGMANDIR}/man1

.include "../../mk/bsd.pkg.mk"
