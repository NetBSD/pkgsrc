# $NetBSD: Makefile,v 1.7 2026/12/17 17:10:15 adam Exp $

DISTNAME=	mypaint-brushes-1.3.1
PKGNAME=	${DISTNAME:S/brushes/brushes1/}
PKGREVISION=	5
CATEGORIES=	graphics
MASTER_SITES=	${MASTER_SITE_GITHUB:=mypaint/}
GITHUB_PROJECT=	mypaint-brushes
GITHUB_TAG=	v${PKGVERSION_NOREV}

MAINTAINER=	ryoon@NetBSD.org
HOMEPAGE=	https://github.com/mypaint/mypaint-brushes/
COMMENT=	Default MyPaint brushes (v1)
LICENSE=	cc0-1.0-universal

GNU_CONFIGURE=	yes
AUTOCONF_REQD=	2.62
AUTOMAKE_REQD=	1.13
USE_TOOLS+=	autoconf automake gmake pkg-config
USE_LANGUAGES=	# none

PKGCONFIG_OVERRIDE+=	pkgconfig.pc.in

pre-configure:
	cd ${WRKSRC} && autoreconf -fiv

BUILDLINK_DEPMETHOD.glib2=	build
.include "../../devel/glib2/buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
