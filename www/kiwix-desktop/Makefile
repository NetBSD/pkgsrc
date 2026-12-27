# $NetBSD: Makefile,v 1.17 2026/12/27 10:17:42 wiz Exp $

DISTNAME=	kiwix-desktop-2.6.0
CATEGORIES=	www textproc
MASTER_SITES=	${MASTER_SITE_GITHUB:=kiwix/}
GITHUB_TAG=	${PKGVERSION_NOREV}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://github.com/kiwix/kiwix-desktop/
COMMENT=	Kiwix for desktops
LICENSE=	gnu-gpl-v3

USE_LANGUAGES=	c++
USE_TOOLS+=	pkg-config
MAKE_ENV+=	QT_SELECT=qt6

BUILDLINK_TRANSFORM+=	rm:-Werror

do-configure:
	cd ${WRKSRC} && ${QTDIR}/bin/qmake PREFIX=${DESTDIR}${PREFIX} .

.include "../../devel/qt6-qttools/buildlink3.mk"
.include "../../graphics/hicolor-icon-theme/buildlink3.mk"
.include "../../graphics/qt6-qtsvg/buildlink3.mk"
.include "../../net/libtorrent-rasterbar/buildlink3.mk"
.include "../../textproc/libzim/buildlink3.mk"
.include "../../www/libkiwix/buildlink3.mk"
.include "../../www/qt6-qtwebengine/buildlink3.mk"
.include "../../x11/qt6-qtbase/buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
