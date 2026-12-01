# $NetBSD: Makefile,v 1.1 2026/12/01 13:32:32 wiz Exp $

.include "../../misc/llama.cpp/Makefile.common"

CATEGORIES=	misc
DISTFILES=	${DEFAULT_DISTFILES} llama-b${LLAMA_BUILD_NUMBER}-ui.tar.gz
SITES.llama-b${LLAMA_BUILD_NUMBER}-ui.tar.gz=	https://github.com/ggml-org/llama.cpp/releases/download/b${LLAMA_BUILD_NUMBER}/

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://github.com/ggerganov/llama.cpp/
COMMENT=	LLM inference in C/C++
LICENSE=	mit

USE_TOOLS+=		pkg-config
USE_LANGUAGES=		c c++
USE_CXX_FEATURES=	c++17

PKGCONFIG_OVERRIDE+=	cmake/llama.pc.in

CMAKE_CONFIGURE_ARGS+=	-DLLAMA_BUILD_NUMBER=${LLAMA_BUILD_NUMBER}
CMAKE_CONFIGURE_ARGS+=	-DLLAMA_BUILD_COMMIT=${LLAMA_BUILD_COMMIT}
CMAKE_CONFIGURE_ARGS+=	-DLLAMA_BUILD_TESTS=NO
CMAKE_CONFIGURE_ARGS+=	-DLLAMA_USE_SYSTEM_GGML=YES

post-extract:
	${LN} -s ${WRKDIR}/llama-b${LLAMA_BUILD_NUMBER} ${WRKSRC}/ui/apps/chat/dist

.include "../../www/curl/buildlink3.mk"
BUILDLINK_API_DEPENDS.ggml+=	ggml>=1.1.1
.include "../../math/ggml/buildlink3.mk"
.include "../../devel/cmake/build.mk"
.include "../../mk/bsd.pkg.mk"
