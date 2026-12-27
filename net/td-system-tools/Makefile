# $NetBSD: Makefile,v 1.1 2026/12/27 14:58:11 drixter Exp $

DISTNAME=	td-system-tools-3.0.2
CATEGORIES=	net sysutils
MASTER_SITES=	https://www.nntb.no/~dreibh/system-tools/download/
EXTRACT_SUFX=	.tar.xz

MAINTAINER=	thomas.dreibholz@gmail.com
HOMEPAGE=	https://www.nntb.no/~dreibh/system-tools/
COMMENT=	Tools for basic system management and maintenance
LICENSE=	gnu-gpl-v3

USE_LANGUAGES=		c c++
USE_CXX_FEATURES=	c++20 filesystem
# C23 and C++20 <format> (std::format) require GCC 14+:
GCC_REQD+=		14
USE_TOOLS+=		bash:test pkg-config

SHLIB_VER=		${DISTNAME:S/^td-system-tools-//:C/[^0-9.].*$//}
PLIST_SUBST+=		SHLIB_VER=${SHLIB_VER:Q}

EGDIR=			share/examples/${PKGBASE}

CMAKE_CONFIGURE_ARGS+=	-DCMAKE_INSTALL_SYSCONFDIR=${PKG_SYSCONFDIR}
CMAKE_CONFIGURE_ARGS+=	-DCMAKE_INSTALL_RPATH=${PREFIX}/lib

PKGCONFIG_OVERRIDE+=	src/libdisplaywidth/libdisplaywidth.pc.in
PKGCONFIG_OVERRIDE+=	src/libpropertyformatter/libpropertyformatter.pc.in
PKGCONFIG_OVERRIDE+=	src/libsysteminfo/libsysteminfo.pc.in

TEST_TARGET=		test
TEST_LIB_PATH=		${WRKSRC}/${CMAKE_BUILD_DIR}/src/libdisplaywidth:${WRKSRC}/${CMAKE_BUILD_DIR}/src/libpropertyformatter:${WRKSRC}/${CMAKE_BUILD_DIR}/src/libsysteminfo
TEST_ENV+=		CTEST_OUTPUT_ON_FAILURE=1
TEST_ENV+=		LD_LIBRARY_PATH=${TEST_LIB_PATH:Q}
TEST_DEPENDS+=		bash-[0-9]*:../../shells/bash
TEST_DEPENDS+=		getopt-[0-9]*:../../misc/getopt

.include "../../mk/bsd.prefs.mk"
.include "options.mk"

post-install:
.if !empty(PKG_OPTIONS:Mtd-system-tools-system-info)
	${MV} ${DESTDIR}${PKG_SYSCONFDIR}/system-info.conf \
		${DESTDIR}${PREFIX}/${EGDIR}/system-info.conf
	${MV} ${DESTDIR}${PKG_SYSCONFDIR}/system-info.d/banner-helper \
		${DESTDIR}${PREFIX}/${EGDIR}/system-info.d/banner-helper
.  if !empty(PKG_OPTIONS:Mtd-system-tools-system-info-default-banner)
	${MV} ${DESTDIR}${PKG_SYSCONFDIR}/system-info.d/01-example \
		${DESTDIR}${PREFIX}/${EGDIR}/system-info.d/01-example
.  endif
.  if !empty(PKG_OPTIONS:Mtd-system-tools-system-info-in-profiles)
	${MV} ${DESTDIR}${PKG_SYSCONFDIR}/profile.d/system-info.csh \
		${DESTDIR}${PREFIX}/${EGDIR}/profile.d/system-info.csh
	${MV} ${DESTDIR}${PKG_SYSCONFDIR}/profile.d/system-info.sh \
		${DESTDIR}${PREFIX}/${EGDIR}/profile.d/system-info.sh
.  endif
.endif
.if !empty(PKG_OPTIONS:Mtd-system-tools-system-maintenance)
	${MV} ${DESTDIR}${PKG_SYSCONFDIR}/system-maintenance.d/XX-example \
		${DESTDIR}${PREFIX}/${EGDIR}/system-maintenance.d/XX-example
.endif
	${RM} -rf ${DESTDIR}${PKG_SYSCONFDIR}

do-test:
	${RUN} cd ${WRKSRC}/${CMAKE_BUILD_DIR} && \
		${SETENV} ${TEST_ENV} \
		PATH=${WRKDIR}/.tools/bin:${PREFIX}/bin:$${PATH} \
		${PREFIX}/bin/ctest --output-on-failure -LE network

.include "../../devel/cmake/build.mk"
.include "../../mk/bsd.pkg.mk"
