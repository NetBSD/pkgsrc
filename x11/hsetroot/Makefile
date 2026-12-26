# $NetBSD: Makefile,v 1.37 2026/12/26 20:41:28 vins Exp $

DISTNAME=	hsetroot-1.1.0
CATEGORIES=	x11
MASTER_SITES=	${MASTER_SITE_GITHUB:=himdel/}

MAINTAINER=	vins@NetBSD.org
HOMEPAGE=	https://github.com/himdel/hsetroot
COMMENT=	Allows you to compose wallpapers for X
LICENSE=	gnu-gpl-v2

# error: 'for' loop initial declarations are only allowed in C99 mode
FORCE_C_STD=	c99

MAKE_FILE=	make.local
MAKE_FLAGS+=	CC=${CC:Q} PREFIX=${PREFIX} \
		VERSION=${PKGVERSION_NOREV}

.include "../../graphics/imlib2/buildlink3.mk"
.include "../../x11/libX11/buildlink3.mk"
.include "../../x11/libXinerama/buildlink3.mk"
.include "../../x11/libXrandr/buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
