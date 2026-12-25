# $NetBSD: Makefile,v 1.60 2026/12/25 20:01:56 cp Exp $

DISTNAME=	radare2-6.2.6
CATEGORIES=	devel
MASTER_SITES=	${MASTER_SITE_GITHUB:=radareorg/}
DISTFILES=	${DEFAULT_DISTFILES}
DISTFILES+=	binaryninja-api-${BN_HASH}.tar.gz
DISTFILES+=	quickjs-${QJS_HASH}.tar.gz
DISTFILES+=	sdb-${SDB_VER}.tar.gz
SITES.binaryninja-api-ba13f6ec7d0ce9a18a03a1c895fb72d18e03014a.tar.gz= \
		-${MASTER_SITE_GITHUB:=Vector35/binaryninja-api/archive/}${BN_HASH}.tar.gz
SITES.quickjs-b51e5278439b2fa0510fbb1f3b3dff9f0064d5d7.tar.gz= \
		-${MASTER_SITE_GITHUB:=quickjs-ng/quickjs/archive/}${QJS_HASH}.tar.gz
SITES.sdb-2.6.2.tar.gz= \
		-${MASTER_SITE_GITHUB:=radareorg/sdb/archive/refs/tags/}${SDB_VER}.tar.gz

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://radare.org/
COMMENT=	Reverse engineering framework
LICENSE=	gnu-gpl-v3 AND gnu-lgpl-v3

BN_HASH=	ba13f6ec7d0ce9a18a03a1c895fb72d18e03014a
QJS_HASH=	b51e5278439b2fa0510fbb1f3b3dff9f0064d5d7
SDB_VER=	2.6.2

HAS_CONFIGURE=		YES
CONFIGURE_ARGS+=	--mandir=${PREFIX}/${PKGMANDIR}
CONFIGURE_ARGS+=	--with-sysmagic
CONFIGURE_ARGS+=	--with-syscapstone
CONFIGURE_ARGS+=	--with-syszip
PKGCONFIG_OVERRIDE+=	pkgcfg/*.pc*
USE_TOOLS+=		gmake patch pkg-config perl git

SUBST_CLASSES+=		hostcc
SUBST_STAGE.hostcc=	pre-configure
SUBST_MESSAGE.hostcc=	Setting HOST_CC in shlr/Makefile
SUBST_FILES.hostcc=	shlr/Makefile
SUBST_SED.hostcc=	-e 's/HOST_CC=$$(HOST_CC)/HOST_CC=${CC}/g'

# node & r2 scripts
CHECK_INTERPRETER_SKIP+=	share/radare2/${PKGVERSION_NOREV}/www/m/fonts/iconjar-map.js
CHECK_INTERPRETER_SKIP+=	share/radare2/${PKGVERSION_NOREV}/scripts/licenses.r2.js

REPLACE_PYTHON+=	sys/clang-format-radare2

#R2VERSION=	${PKGVERSION_NOREV}-git # trunk revision
R2VERSION=	${PKGVERSION_NOREV} # release version
R2VERSION_MN=	${R2VERSION:C/([0-9]*\.[0-9]*).*/\1/}

PLIST_SUBST+=	R2VERSION=${R2VERSION}
PLIST_SUBST+=	R2VERSION_MN=${R2VERSION_MN}

PRINT_PLIST_AWK+=	{ gsub(/${R2VERSION}/, "$${R2VERSION}") }
PRINT_PLIST_AWK+=	{ gsub(/${R2VERSION_MN}/, "$${R2VERSION_MN}") }

post-extract:
	${MV} ${WRKDIR}/binaryninja-api-${BN_HASH} \
		${WRKSRC}/subprojects/binaryninja
	${CP} -rf ${WRKSRC}/subprojects/packagefiles/binaryninja/* \
		${WRKSRC}/subprojects/binaryninja/
	cd ${WRKSRC}/subprojects/binaryninja && git init -q && \
		git config user.email "pkgsrc@NetBSD.org" && \
		git config user.name "pkgsrc" && \
		git commit -q --allow-empty -m "init" && \
		git update-ref refs/acr-wrap/${BN_HASH} HEAD

	${MV} ${WRKDIR}/quickjs-${QJS_HASH} \
		${WRKSRC}/subprojects/qjs
	${CP} -rf ${WRKSRC}/subprojects/packagefiles/qjs/* \
		${WRKSRC}/subprojects/qjs/
	cd ${WRKSRC}/subprojects/qjs && git init -q && \
		git config user.email "pkgsrc@NetBSD.org" && \
		git config user.name "pkgsrc" && \
		git commit -q --allow-empty -m "init" && \
		git update-ref refs/acr-wrap/${QJS_HASH} HEAD

	${MV} ${WRKDIR}/sdb-${SDB_VER} \
		${WRKSRC}/subprojects/sdb
	${CP} -rf ${WRKSRC}/subprojects/packagefiles/sdb/* \
		${WRKSRC}/subprojects/sdb/
	${PATCH} -d ${WRKSRC}/subprojects/sdb -p1 < \
		${WRKSRC}/subprojects/packagefiles/sdb/archive-create.patch
	cd ${WRKSRC}/subprojects/sdb && git init -q && \
		git config user.email "pkgsrc@NetBSD.org" && \
		git config user.name "pkgsrc" && \
		git commit -q --allow-empty -m "init" && \
		git update-ref refs/acr-wrap/${SDB_VER} HEAD

post-install:
	${CHMOD} -R g-w ${DESTDIR}${PREFIX}/share/radare2/${PKGVERSION_NOREV}
	${CHMOD} ${NONBINMODE} ${DESTDIR}${PREFIX}/share/radare2/${PKGVERSION_NOREV}/magic/archive

# FIXME: replace by proper LDFLAGS handling
_WRAP_EXTRA_ARGS.CC+=	${_RELRO_LDFLAGS}
_WRAP_EXTRA_ARGS.CXX+=	${_RELRO_LDFLAGS}
CWRAPPERS_PREPEND.cc+=	${_RELRO_LDFLAGS}
CWRAPPERS_PREPEND.cxx+=	${_RELRO_LDFLAGS}

PYTHON_FOR_BUILD_ONLY=	tool

.include "options.mk"

.include "../../devel/capstone/buildlink3.mk"
.include "../../sysutils/file/buildlink3.mk"
.include "../../archivers/libzip/buildlink3.mk"
.include "../../lang/python/application.mk"
.include "../../mk/bsd.pkg.mk"
