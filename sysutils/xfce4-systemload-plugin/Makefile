# $NetBSD: Makefile,v 1.89 2026/12/17 17:12:01 adam Exp $

PKGREVISION= 10
.include "../../meta-pkgs/xfce4/Makefile.common"

VERSION=	1.3.3
DISTNAME=	xfce4-systemload-plugin-${VERSION}
CATEGORIES=	sysutils
MASTER_SITES=	https://archive.xfce.org/src/panel-plugins/xfce4-systemload-plugin/${VERSION:R}/

HOMEPAGE=	https://goodies.xfce.org/projects/panel-plugins/xfce4-systemload-plugin
COMMENT=	Xfce system load plugin

USE_LANGUAGES=		c c++
FORCE_CXX_STD+=		c++11
USE_CXX_FEATURES+=	c++11

MAKE_ENV.DragonFly+=	OS_LIBS=-lkinfo

.include "../../graphics/hicolor-icon-theme/buildlink3.mk"
.include "../../x11/libxfce4util/buildlink3.mk"
.include "../../x11/xfce4-panel/buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
