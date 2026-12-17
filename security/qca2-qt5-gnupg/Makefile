# $NetBSD: Makefile,v 1.47 2026/12/17 17:11:43 adam Exp $

PKGNAME=	qca2-qt5-gnupg-${DISTNAME:C/.*-//}
PKGREVISION=	4

COMMENT=	Cross-platform crypto API for Qt5 - GnuPG plugin

# BUILD_DIRS
CMAKE_GENERATORS_INCOMPATIBLE=	ninja
BUILD_DIRS=	plugins/qca-gnupg

.include "../../security/qca2-qt5/Makefile.common"

DEPENDS+=	gnupg2-[0-9]*:../../security/gnupg2

CMAKE_CONFIGURE_ARGS+=	-DBUILD_PLUGINS=gnupg
CMAKE_CONFIGURE_ARGS+=	-DBUILD_TOOLS=OFF
CMAKE_CONFIGURE_ARGS+=	-DINST_QCA_LIB_NAME=-lqca-qt5

SUBST_CLASSES+=		libname
SUBST_STAGE.libname=	pre-configure
SUBST_MESSAGE.libname=	Use installed lib.
SUBST_FILES.libname=	plugins/qca-gnupg/CMakeLists.txt
SUBST_SED.libname=	-e 's:{QCA_LIB_NAME}:{INST_QCA_LIB_NAME}:'

.include "../../security/qca2-qt5/buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
