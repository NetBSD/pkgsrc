# $NetBSD: Makefile,v 1.27 2026/12/04 14:25:26 drixter Exp $

DISTNAME=	tn5250-0.18.0
CATEGORIES=	net
MASTER_SITES=	${MASTER_SITE_SOURCEFORGE:=tn5250/}

MAINTAINER=	drixter@e-utp.net
HOMEPAGE=	https://tn5250.sourceforge.net/
COMMENT=	Implementation of the IBM 5250 telnet protocol
LICENSE=	gnu-lgpl-v2.1

GNU_CONFIGURE=	YES
USE_LANGUAGES=	c c++
FAKE_NCURSES=	yes
USE_LIBTOOL=	yes

LDFLAGS.SunOS+=	-lsocket -lnsl -lxnet

.include "../../mk/curses.buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
