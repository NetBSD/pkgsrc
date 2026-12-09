# $NetBSD: Makefile,v 1.10 2026/12/09 15:52:52 wiz Exp $

DISTNAME=	fontkit-nobdf
PKGNAME=	mglfonts-0.1
CATEGORIES=	fonts
MASTER_SITES=	http://www.at.sakura.ne.jp/~suz/arc/

MAINTAINER=	fk200329@fsinet.or.jp
HOMEPAGE=	https://www.NetBSD.org/ports/hpcmips/mgl2.html
COMMENT=	MGL2 fonts and font tools

WRKSRC=		${WRKDIR}/fontkit

INSTALLATION_DIRS+=	bin lib

CFLAGS+=	-Wno-implicit-function-declaration
CFLAGS+=	-Wno-implicit-int

.include "../../mk/bsd.pkg.mk"
