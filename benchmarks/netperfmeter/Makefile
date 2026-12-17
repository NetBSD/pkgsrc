# $NetBSD: Makefile,v 1.1 2026/12/17 21:03:16 drixter Exp $

DISTNAME=	netperfmeter-3.0.0
CATEGORIES=	benchmarks net
MASTER_SITES=	https://www.nntb.no/~dreibh/netperfmeter/download/
EXTRACT_SUFX=	.tar.xz

MAINTAINER=	thomas.dreibholz@gmail.com
HOMEPAGE=	https://www.nntb.no/~dreibh/netperfmeter/
COMMENT=	Network Performance Meter
LICENSE=	gnu-gpl-v3

USE_LANGUAGES=		c c++
USE_CXX_FEATURES=	c++20 charconv filesystem
# C++20 <format> (std::format) requires GCC 13+; target GCC 14:
GCC_REQD+=		14
USE_TOOLS+=		perl:test pkg-config

# Work-around for build issue on ARM:
MAKE_ENV+=		OMP_NUM_THREADS=1

# Stage rc.d scripts under share/examples/rc.d rather than PKG_SYSCONFDIR:
CMAKE_CONFIGURE_ARGS+=	-DCMAKE_INSTALL_SYSCONFDIR:PATH=share/examples

PKGCONFIG_OVERRIDE+=		src/libfileio.pc.in
PKGCONFIG_OVERRIDE_STAGE=	pre-configure
PLIST_SUBST+=			PKGVERSION_NOREV=${PKGVERSION_NOREV}

TEST_TARGET=		test
TEST_ENV+=		CTEST_OUTPUT_ON_FAILURE=1
TEST_ENV+=		LD_LIBRARY_PATH=${WRKSRC}/${CMAKE_BUILD_DIR}/src
TEST_DEPENDS+=		bash-[0-9]*:../../shells/bash
TEST_DEPENDS+=		getopt-[0-9]*:../../misc/getopt

SUBST_CLASSES+=		prefix
SUBST_STAGE.prefix=	pre-configure
SUBST_MESSAGE.prefix=	Fixing default prefix paths in rc.d scripts.
SUBST_FILES.prefix=	src/netperfmeter.rc src/netperfmeter-module-loader.rc
SUBST_SED.prefix=	-e 's,/usr/local,${PREFIX},g'
SUBST_NOOP_OK.prefix=	yes

do-test:
	cd ${WRKSRC}/${CMAKE_BUILD_DIR} && \
		${SETENV} ${TEST_ENV} ${PREFIX}/bin/ctest -LE sctp --output-on-failure

.include "../../mk/bsd.prefs.mk"
.include "options.mk"

.include "../../devel/cmake/build.mk"
.include "../../mk/bsd.pkg.mk"
