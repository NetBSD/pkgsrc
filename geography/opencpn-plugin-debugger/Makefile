# $NetBSD: Makefile,v 1.41 2026/12/17 17:09:55 adam Exp $

VERSION=	20170414
DISTNAME=	ocpndebugger_pi-${VERSION}
PKGNAME=	opencpn-plugin-debugger-${VERSION}
PKGREVISION=	34
CATEGORIES=	geography
MASTER_SITES=	${MASTER_SITE_GITHUB:=nohal/}
GITHUB_PROJECT=	ocpndebugger_pi
GITHUB_TAG=	f2cea39ffcbf61c84e2d6066b155d866eaebff0f

MAINTAINER=	bouyer@NetBSD.org
HOMEPAGE=	https://opencpn.org/OpenCPN/plugins/debugger.html
COMMENT=	Shows the messages on OpenCPN's plugin interface
LICENSE=	gnu-gpl-v2

USE_LANGUAGES=		c c++
USE_CMAKE=		yes

CMAKE_CONFIGURE_ARGS+=	-DPREFIX:PATH=${PREFIX} -DPREFIX_PLUGINS:PATH=${PREFIX}/lib/opencpn
CMAKE_CONFIGURE_ARGS+=	-DCMAKE_POLICY_VERSION_MINIMUM=3.5
CMAKE_MODULE_PATH_OVERRIDE= \
		cmake/PluginConfigure.cmake \
		cmake/PluginInstall.cmake \
		cmake/PluginLocalization.cmake \
		cmake/PluginPackage.cmake

.include "../../devel/cmake/buildlink3.mk"
.include "../../x11/wxGTK30/buildlink3.mk"
.include "../../textproc/tinyxml/buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
