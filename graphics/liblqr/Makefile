# $NetBSD: Makefile,v 1.19 2026/12/17 17:10:13 adam Exp $

DISTNAME=	liblqr-1-0.4.3
PKGNAME=	${DISTNAME:S/-1-/-/}
PKGREVISION=	5
CATEGORIES=	graphics
MASTER_SITES=	http://liblqr.wikidot.com/local--files/en:download-page/
EXTRACT_SUFX=	.tar.bz2

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	http://liblqr.wikidot.com/
COMMENT=	Content-aware image resizing library
# examples are GPL, library is LGPL, AFAICT
LICENSE=	gnu-gpl-v3 AND gnu-lgpl-v3

USE_TOOLS+=		pkg-config
USE_LIBTOOL=		yes
GNU_CONFIGURE=		yes
GNU_CONFIGURE_ICONV=	no
PKGCONFIG_OVERRIDE=	lqr-1.pc.in

.include "../../devel/glib2/buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
