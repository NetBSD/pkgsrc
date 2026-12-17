# $NetBSD: Makefile,v 1.75 2026/12/17 17:12:55 adam Exp $

VERSION=	2.9.2
DISTNAME=	xfce4-whiskermenu-plugin-${VERSION}
PKGREVISION=	10
CATEGORIES=	x11
MASTER_SITES=	https://archive.xfce.org/src/panel-plugins/xfce4-whiskermenu-plugin/${VERSION:R}/
EXTRACT_SUFX=	.tar.bz2

MAINTAINER=	youri@NetBSD.org
HOMEPAGE=	https://gottcode.org/xfce4-whiskermenu-plugin/
COMMENT=	Alternate application launcher for Xfce
LICENSE=	gnu-gpl-v2

USE_LANGUAGES=	c c++
USE_TOOLS+=	gmake pkg-config

# AccountsService is an optional dependency; the version in pkgsrc is too old
# at present.
CMAKE_CONFIGURE_ARGS+=	-DENABLE_ACCOUNTS_SERVICE=No
# Wayland support not relevant yet.
CMAKE_CONFIGURE_ARGS+=	-DENABLE_GTK_LAYER_SHELL=No

BUILDLINK_TRANSFORM.SunOS+=	rm:-Wl,--as-needed
BUILDLINK_TRANSFORM.SunOS+=	rm:-Wl,-O1

.include "../../devel/cmake/build.mk"
.include "../../devel/gettext-tools/msgfmt-desktop.mk"
.include "../../graphics/hicolor-icon-theme/buildlink3.mk"
.include "../../x11/xfce4-garcon/buildlink3.mk"
.include "../../x11/xfce4-panel/buildlink3.mk"
.include "../../x11/xfce4-exo/buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
