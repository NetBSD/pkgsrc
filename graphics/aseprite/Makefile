# $NetBSD: Makefile,v 1.4 2026/12/17 17:09:58 adam Exp $

DISTNAME=		Aseprite-v1.3.18.6-Source
PKGNAME=		${DISTNAME:S,-v,-,:S,-Source,,:S,A,a,}
PKGREVISION=		1
CATEGORIES=		graphics
MASTER_SITES=		${MASTER_SITE_GITHUB:=aseprite/}
GITHUB_PROJECT=		aseprite
GITHUB_RELEASE=		v${PKGVERSION_NOREV}
GITHUB_SUBMODULES+=	aseprite skia m124-08a5439a6b third_party
GITHUB_SUBMODULES+=	aseprite freetype2 66a04dd6f858e92766d77deda44a6d8d5dfee5bc third_party
GITHUB_SUBMODULES+=	harfbuzz harfbuzz 4cfc6d8e173e800df086d7be078da2e8c5cfca19 third_party
EXTRACT_SUFX=		.zip

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://github.com/aseprite/aseprite/
COMMENT=	Animated sprite editor & pixel art tool
LICENSE=	aseprite-license

TOOL_DEPENDS+=	gn-[0-9]*:../../devel/gn
TOOL_DEPENDS+=	ninja-build-[0-9]*:../../devel/ninja-build

WRKSRC=		${WRKDIR}
USE_TOOLS+=	pkg-config
USE_LANGUAGES=	c c++

CMAKE_CONFIGURE_ARGS+=	-DUSE_SHARED_CMARK=ON
CMAKE_CONFIGURE_ARGS+=	-DUSE_SHARED_CURL=ON
CMAKE_CONFIGURE_ARGS+=	-DUSE_SHARED_FREETYPE=ON
CMAKE_CONFIGURE_ARGS+=	-DUSE_SHARED_GIFLIB=ON
CMAKE_CONFIGURE_ARGS+=	-DUSE_SHARED_HARFBUZZ=ON
CMAKE_CONFIGURE_ARGS+=	-DUSE_SHARED_LIBARCHIVE=ON
CMAKE_CONFIGURE_ARGS+=	-DUSE_SHARED_LIBPNG=ON
CMAKE_CONFIGURE_ARGS+=	-DUSE_SHARED_PIXMAN=ON
CMAKE_CONFIGURE_ARGS+=	-DUSE_SHARED_TINYXML=ON
CMAKE_CONFIGURE_ARGS+=	-DUSE_SHARED_WEBP=ON
CMAKE_CONFIGURE_ARGS+=	-DUSE_SHARED_ZLIB=ON
CMAKE_CONFIGURE_ARGS+=	-DLAF_WITH_EXAMPLES=OFF
CMAKE_CONFIGURE_ARGS+=	-DLAF_WITH_TESTS=OFF
CMAKE_CONFIGURE_ARGS+=	-DSKIA_DIR=${SKIA_SRC}
CMAKE_CONFIGURE_ARGS+=	-DLAF_BACKEND=skia

SKIA_SRC=	${WRKSRC}/third_party/skia
SKIA_OUT=	${SKIA_SRC}/out/Release-x64

RESTRICTED=		No permission to distribute
NO_SRC_ON_FTP=		${RESTRICTED}
NO_BIN_ON_FTP=		${RESTRICTED}
NO_SRC_ON_CDROM=	${RESTRICTED}
NO_BIN_ON_CDROM=	${RESTRICTED}

post-extract:
	${MV} ${WRKSRC}/third_party/skia-m124-08a5439a6b ${WRKSRC}/third_party/skia
	${MV} ${WRKSRC}/third_party/freetype2-66a04dd6f858e92766d77deda44a6d8d5dfee5bc ${WRKSRC}/third_party/freetype
	${RM} -rf ${WRKSRC}/third_party/harfbuzz
	${MV} ${WRKSRC}/third_party/harfbuzz-4cfc6d8e173e800df086d7be078da2e8c5cfca19 ${WRKSRC}/third_party/harfbuzz

# Build Skia with gn/ninja before configuring Aseprite, which is then
# compiled with the skia backend (LAF_BACKEND=skia, SKIA_DIR=...).
pre-configure:
	${RUN} ${LN} -sfn ${WRKSRC}/third_party ${SKIA_SRC}/third_party/externals
	${RUN} ${MKDIR} ${SKIA_OUT} ${WRKDIR}/.pybin && \
	${SED} -e 's|@CC@|${CC}|g' -e 's|@CXX@|${CXX}|g' \
	       -e 's|@LOCALBASE@|${LOCALBASE}|g' \
	       ${FILESDIR}/skia-args.gn > ${SKIA_OUT}/args.gn
	${RUN} cd ${SKIA_SRC} && ${PREFIX}/bin/gn gen out/Release-x64
	${RUN} cd ${SKIA_SRC} && ${PREFIX}/bin/ninja -C out/Release-x64 \
	  -j ${_MAKE_JOBS_N} skia modules

# remove third_party installs
post-install:
.for i in include lib/libTiny* lib/libtga*
	${RM} -rf ${DESTDIR}${PREFIX}/${i}
.endfor

.include "../../devel/cmake/build.mk"
.include "../../lang/python/tool.mk"
.include "../../archivers/libarchive/buildlink3.mk"
.include "../../archivers/lz4/buildlink3.mk"
.include "../../archivers/zstd/buildlink3.mk"
.include "../../devel/zlib/buildlink3.mk"
.include "../../fonts/fontconfig/buildlink3.mk"
.include "../../fonts/harfbuzz/buildlink3.mk"
.include "../../graphics/freetype2/buildlink3.mk"
.include "../../graphics/giflib/buildlink3.mk"
.include "../../graphics/libwebp/buildlink3.mk"
.include "../../graphics/png/buildlink3.mk"
.include "../../mk/jpeg.buildlink3.mk"
.include "../../textproc/cmark/buildlink3.mk"
.include "../../textproc/icu/buildlink3.mk"
.include "../../textproc/tinyxml2/buildlink3.mk"
.include "../../www/curl/buildlink3.mk"
.include "../../x11/libxcb/buildlink3.mk"
.include "../../x11/libX11/buildlink3.mk"
.include "../../x11/libXext/buildlink3.mk"
.include "../../x11/libXcursor/buildlink3.mk"
.include "../../x11/libXi/buildlink3.mk"
.include "../../x11/libXrandr/buildlink3.mk"
.include "../../x11/pixman/buildlink3.mk"
.include "../../mk/mesa.buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
