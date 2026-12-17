# $NetBSD: Makefile,v 1.15 2026/12/17 17:11:53 adam Exp $

DISTNAME=	libayatana-indicator-0.9.4
PKGREVISION=	13
CATEGORIES=	sysutils
MASTER_SITES=	${MASTER_SITE_GITHUB:=AyatanaIndicators/}
GITHUB_TAG=	${PKGVERSION_NOREV}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://github.com/AyatanaIndicators/libayatana-indicator/
COMMENT=	Ayatana Indicators Shared Library
LICENSE=	gnu-gpl-v3

USE_TOOLS+=	pkg-config
USE_LANGUAGES=	c c++

PKGCONFIG_OVERRIDE+=	data/ayatana-indicator.pc.in
PKGCONFIG_OVERRIDE+=	data/ayatana-indicator3-no-IDO.pc.in
PKGCONFIG_OVERRIDE+=	data/ayatana-indicator3.pc.in

BUILDLINK_TRANSFORM.SunOS+=	rm:-Wl,--version-script=${WRKSRC}/src/indicator.symbols

.include "../../devel/cmake/build.mk"
.include "../../devel/glib2/buildlink3.mk"
.include "../../sysutils/ayatana-ido/buildlink3.mk"
.include "../../x11/gtk3/buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
