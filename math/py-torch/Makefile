# $NetBSD: Makefile,v 1.15 2026/12/26 17:54:24 wiz Exp $

DISTNAME=	pytorch-v2.16.0
PKGNAME=	${PYPKGPREFIX}-${DISTNAME:S,pytorch-v,torch-,}
CATEGORIES=	math
MASTER_SITES=	${MASTER_SITE_GITHUB:=pytorch/}
GITHUB_PROJECT=	pytorch
GITHUB_RELEASE=	v${PKGVERSION_NOREV}

MAINTAINER=	ryoon@NetBSD.org
HOMEPAGE=	https://pytorch.org/
COMMENT=	Tensors and Dynamic neural networks in Python
LICENSE=	modified-bsd

TOOL_DEPENDS+=	${PYPKGPREFIX}-packaging>=24.2:../../devel/py-packaging
TOOL_DEPENDS+=	${PYPKGPREFIX}-setuptools>=77:../../devel/py-setuptools
TOOL_DEPENDS+=	${PYPKGPREFIX}-scikit-build-core>=1.1.1:../../devel/py-scikit-build-core
TOOL_DEPENDS+=	ninja-build>=0:../../devel/ninja-build
DEPENDS+=	${PYPKGPREFIX}-filelock-[0-9]*:../../devel/py-filelock
DEPENDS+=	${PYPKGPREFIX}-jinja2-[0-9]*:../../textproc/py-jinja2
DEPENDS+=	${PYPKGPREFIX}-networkx-[0-9]*:../../math/py-networkx
DEPENDS+=	${PYPKGPREFIX}-sympy-[0-9]*:../../math/py-sympy
DEPENDS+=	${PYPKGPREFIX}-typing-extensions>=4.15.0:../../devel/py-typing-extensions
DEPENDS+=	${PYPKGPREFIX}-yaml-[0-9]*:../../textproc/py-yaml
DEPENDS+=	${PYPKGPREFIX}-dill-[0-9]*:../../textproc/py-dill

USE_TOOLS+=	cmake gmake

WHEEL_NAME=	torch-${PKGVERSION}a0+gitunknown

BLAS_INDEX64=		yes
BLAS_ACCEPTED=		openblas_pthread openblas_openmp

USE_LANGUAGES+=		c c++
USE_CC_FEATURES=	c17
USE_CXX_FEATURES=	c++20
# Explicitly checks for gcc 11.3
GCC_REQD+=		12

SUBST_CLASSES+=		blas
SUBST_STAGE.blas=	pre-configure
SUBST_FILES.blas=	cmake/Modules/FindBLAS.cmake
SUBST_VARS.blas=	BLAS_PC

SUBST_CLASSES+=		amd64
SUBST_STAGE.amd64=	pre-configure
SUBST_FILES.amd64+=	CMakeLists.txt
SUBST_FILES.amd64+=	cmake/Dependencies.cmake
SUBST_FILES.amd64+=	third_party/pthreadpool/CMakeLists.txt
SUBST_FILES.amd64+=	third_party/XNNPACK/CMakeLists.txt
SUBST_FILES.amd64+=	third_party/cpuinfo/CMakeLists.txt
SUBST_FILES.amd64+=	third_party/fbgemm/external/cpuinfo/CMakeLists.txt
SUBST_SED.amd64=	-e 's/AMD64/amd64/g'

BUILDLINK_TRANSFORM+=	opt:-ldl:${BUILDLINK_LDADD.dl:Q}
# needed for third_party/tensorpipe/third_party/libuv/src/unix/core.c
CFLAGS+=		-Wno-incompatible-pointer-types
# build system use $ORIGIN, pkgsrc doesn't support it, so hardcode real path
LDFLAGS+=		${COMPILER_RPATH_FLAG}${PREFIX}/${PYSITELIB}/torch/lib

REPLACE_PYTHON+=		torch/utils/hipify/hipify_python.py

CONFIGURE_ENV+=		OpenBLAS_HOME=${BUILDLINK_DIR}

MAKE_ENV+=	MAX_JOBS=${_MAKE_JOBS_N:U1}
MAKE_ENV+=	USE_MKLDNN=0
MAKE_ENV+=	BUILD_TEST=0
MAKE_ENV+=	USE_CUDNN=0
MAKE_ENV+=	USE_DISTRIBUTED=1

PYTHON_VERSIONS_INCOMPATIBLE=	311

post-extract:
	# For mkpatches(1) and developers only.
	${RM} -f ${WRKSRC}/third_party/opentelemetry-cpp/third_party/prometheus-cpp/3rdparty/civetweb/resources/cert/server_bkup.key.orig
	${RM} -f ${WRKSRC}/third_party/opentelemetry-cpp/third_party/prometheus-cpp/3rdparty/civetweb/resources/cert/client.key.orig
	${RM} -f ${WRKSRC}/third_party/opentelemetry-cpp/third_party/prometheus-cpp/3rdparty/civetweb/resources/cert/server.key.orig

post-install:
# remove own copy of protobuf and fmt
	${RM} -f ${DESTDIR}${PREFIX}/bin/protoc*
	${RM} -f ${DESTDIR}${PREFIX}/lib/libproto*.a
	${RM} -f ${DESTDIR}${PREFIX}/lib/pkgconfig/fmt.pc
	${RM} -f ${DESTDIR}${PREFIX}/lib/pkgconfig/protobuf*.pc
	${RM} -rf ${DESTDIR}${PREFIX}/include/fmt
	${RM} -rf ${DESTDIR}${PREFIX}/include/google/protobuf
	${RM} -rf ${DESTDIR}${PREFIX}/lib/cmake/fmt
	${RM} -rf ${DESTDIR}${PREFIX}/lib/cmake/protobuf

.include "../../lang/python/application.mk"
.include "../../devel/gmp/buildlink3.mk"
.include "../../devel/libexecinfo/buildlink3.mk"
.include "../../devel/py-pybind11/buildlink3.mk"
#.include "../../devel/protobuf/buildlink3.mk"
.include "../../math/fftw/buildlink3.mk"
.include "../../math/mpfr/buildlink3.mk"
.include "../../mk/blas.buildlink3.mk"
.include "../../math/py-numpy/buildlink3.mk"
.include "../../mk/openmp.mk"
.include "../../security/openssl/buildlink3.mk"
.include "../../lang/python/wheel.mk"
.include "../../mk/bsd.pkg.mk"
