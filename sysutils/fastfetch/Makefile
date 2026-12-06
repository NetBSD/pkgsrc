# $NetBSD: Makefile,v 1.61 2026/12/06 06:27:45 vins Exp $

DISTNAME=	fastfetch-2.72.0
PKGREVISION=	1
CATEGORIES=	sysutils
MASTER_SITES=	${MASTER_SITE_GITHUB:=fastfetch-cli/}
GITHUB_TAG=	${PKGVERSION_NOREV}

MAINTAINER=	vins@NetBSD.org
HOMEPAGE=	https://github.com/fastfetch-cli/fastfetch/
COMMENT=	Fast and feature-rich tool displaying system information
LICENSE=	mit

USE_TOOLS+=	pkg-config

USE_LANGUAGES=		c c++
USE_CC_FEATURES=	c23

# prop_dictionary_keysym_value
NOT_FOR_PLATFORM+=	NetBSD-[0-8].*-* NetBSD-9.*-*

.include "../../mk/bsd.prefs.mk"

REPLACE_TOOL_PYTHON+=	scripts/gen-pciids.py scripts/gen-man.py

SUBST_CLASSES+=		paths
SUBST_STAGE.paths=	pre-configure
SUBST_MESSAGE.paths=	Replacing hard-coded paths.
SUBST_FILES.paths+=	src/detection/packages/packages_nbsd.c	\
			src/detection/packages/packages_sunos.c \
			src/detection/packages/packages_linux.c \
			doc/fastfetch.1.in scripts/gen-man.py
SUBST_SED.paths+=	-e "s:/usr/pkg/pkgdb:${PKG_DBDIR}:g"
SUBST_SED.paths+=	-e "s:/usr/share:${PREFIX}/share:g"

CMAKE_CONFIGURE_ARGS+=	-DCMAKE_BUILD_TYPE=Release \
			-DCMAKE_INSTALL_PREFIX='${PREFIX}' \
			-DBINARY_LINK_TYPE=dlopen \
			-DTARGET_DIR_USR='${PREFIX}' \
			-DCUSTOM_PCI_IDS_PATH=${PREFIX}/share/hwdata/pci.ids \
			-DCUSTOM_AMDGPU_IDS_PATH=${BUILDLINK_PREFIX.libdrm}/share/libdrm/amdgpu.ids \
			-DENABLE_SYSTEM_YYJSON=ON \
			-DENABLE_EMBEDDED_PCIIDS=ON \
			-DENABLE_EMBEDDED_AMDGPUID=ON \
			-DBUILD_FLASHFETCH=OFF \
			-DENABLE_ZLIB=ON \
			-DBUILD_TESTS=ON \
			-DINSTALL_LICENSE=OFF

.include "options.mk"

post-install:
	${INSTALL_DATA} ${FILESDIR}/minimal.jsonc	\
		${DESTDIR}${PREFIX}/share/fastfetch/presets

# Whether Python is required strictly as a build tool or also at runtime is
# determined in options.mk, and PYTHON_FOR_BUILD_ONLY is set there, if needed.
.include "../../lang/python/tool.mk"
.include "../../lang/python/application.mk"
.include "../../sysutils/hwdata/buildlink3.mk"
.include "../../devel/zlib/buildlink3.mk"
.include "../../devel/yyjson/buildlink3.mk"
.include "../../devel/cmake/build.mk"
.include "../../mk/dlopen.buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
