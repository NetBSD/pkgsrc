# $NetBSD: Makefile,v 1.26 2026/12/17 17:10:00 adam Exp $

DISTNAME=	chafa-1.18.3
PKGREVISION=	4
CATEGORIES=	graphics
MASTER_SITES=	${MASTER_SITE_GITHUB:=hpjansson/}
GITHUB_TAG=	${PKGVERSION_NOREV}

MAINTAINER=	ktnb@NetBSD.org
HOMEPAGE=	https://github.com/hpjansson/chafa/
COMMENT=	Command-line utility for displaying images in a terminal
LICENSE=	gnu-gpl-v3

USE_TOOLS+=	pkg-config autoconf automake gmake
GNU_CONFIGURE=	yes
USE_LIBTOOL=	yes

PKGCONFIG_OVERRIDE+=	chafa.pc.in

pre-configure:
	cd ${WRKSRC} && sh autogen.sh ${CONFIGURE_ARGS}

.include "../../devel/glib2/buildlink3.mk"
.include "../../graphics/freetype2/buildlink3.mk"
.include "../../graphics/libheif/buildlink3.mk"
.include "../../graphics/librsvg/buildlink3.mk"
.include "../../graphics/libwebp/buildlink3.mk"
.include "../../graphics/tiff/buildlink3.mk"
.include "../../textproc/libxml2/buildlink3.mk"
.include "../../mk/jpeg.buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
