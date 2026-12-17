# $NetBSD: Makefile,v 1.72 2026/12/17 17:10:50 adam Exp $
#

DISTNAME=	release-0.12.0
PKGNAME=	${DISTNAME:C/release/speedcrunch/}
PKGREVISION=	44
CATEGORIES=	math
MASTER_SITES=	http://bitbucket.org/heldercorreia/speedcrunch/get/
DIST_SUBDIR=	speedcrunch

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://www.speedcrunch.org/
COMMENT=	Calculator
LICENSE=	gnu-gpl-v2

WRKSRC=		${WRKDIR}/heldercorreia-speedcrunch-ea93b21f9498/src
USE_LANGUAGES=	c c++
USE_CMAKE=	yes
USE_TOOLS=	gmake # Required for handling file names with whitespaces

CMAKE_CONFIGURE_ARGS+=	-DCMAKE_POLICY_VERSION_MINIMUM=3.5

post-build:
	(cd ${WRKSRC} && ${QTDIR}/bin/lrelease speedcrunch.pro)

.include "../../x11/qt5-qtbase/buildlink3.mk"
.include "../../x11/qt5-qttools/buildlink3.mk"
.include "../../sysutils/desktop-file-utils/desktopdb.mk"
.include "../../mk/bsd.pkg.mk"
