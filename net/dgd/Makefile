# $NetBSD: Makefile,v 1.23 2026/12/09 17:36:04 wiz Exp $

DISTNAME=	dgd-1.2p4
PKGNAME=	dgd-1.2.0.4
PKGREVISION=	2
CATEGORIES=	net games
MASTER_SITES=	# ftp://ftp.dworkin.nl/pub/dgd/

MAINTAINER=	sco@openface.ca
HOMEPAGE=	http://www.dworkin.nl/dgd/
COMMENT=	Object-oriented programmable server
LICENSE=	fee-based-commercial-use

MAKE_JOBS_SAFE=		no

USE_TOOLS+=	pax

LIBS.SunOS+=		-lresolv -lnsl -lsocket

MAKE_FLAGS+=		LDFLAGS=${LDFLAGS:Q}
MAKE_FLAGS+=		LIBS=${LIBS:Q}

WRKSRC=			${WRKDIR}/dgd
BUILD_DIRS=		src

SUBST_CLASSES+=		paths
SUBST_MESSAGE.paths=	Fixing hardcoded paths and command names.
SUBST_STAGE.paths=	pre-configure
SUBST_FILES.paths=	mud.dgd
SUBST_SED.paths=	-e 's,/home/dworkin/,${PREFIX}/libdata/,g'

INSTALLATION_DIRS=	libexec share/doc/dgd share/examples/dgd libdata/dgd/tmp

do-install:
	${INSTALL_PROGRAM} ${WRKSRC}/src/a.out ${DESTDIR}${PREFIX}/libexec/dgd
	cd ${WRKDIR}/dgd && \
	${INSTALL_DATA} Copyright Credits README ${DESTDIR}${PREFIX}/share/doc/dgd
	cd ${WRKDIR}/dgd/doc && ${PAX} -pp -rw * ${DESTDIR}${PREFIX}/share/doc/dgd
	cd ${WRKDIR}/dgd && ${PAX} -pp -rw mud ${DESTDIR}${PREFIX}/libdata/dgd
	${INSTALL_DATA} ${WRKSRC}/mud.dgd ${DESTDIR}${PREFIX}/share/examples/dgd

.include "../../mk/bsd.pkg.mk"
