# $NetBSD: Makefile,v 1.137 2026/12/17 17:11:24 adam Exp $

DISTNAME=	mtr-0.96
PKGREVISION=	4
CATEGORIES=	net
MASTER_SITES=	https://www.bitwizard.nl/mtr/files/
MASTER_SITES+=	https://www.aydogan.net/distfiles/net/

MAINTAINER=	drixter@e-utp.net
HOMEPAGE=	https://www.bitwizard.nl/mtr/
COMMENT=	Traceroute and ping in a single graphical network diagnostic tool
LICENSE=	gnu-gpl-v2

GNU_CONFIGURE=		YES
USE_TOOLS+=		pkg-config
INSTALLATION_DIRS=	share/doc/mtr

CPPFLAGS.SunOS+=	-D_XOPEN_SOURCE=600 -D__EXTENSIONS__=1

.include "options.mk"

SPECIAL_PERMS=	sbin/mtr-packet ${SETUID_ROOT_PERMS}

post-install:
	${INSTALL_DATA} ${WRKSRC}/SECURITY ${DESTDIR}${PREFIX}/share/doc/mtr

.include "../../mk/curses.buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
