# $NetBSD: Makefile,v 1.46 2026/12/09 20:18:52 wiz Exp $

DISTNAME=		xisp-2.7p4
PKGREVISION=		9
CATEGORIES=		comms x11
MASTER_SITES=		https://xisp.hellug.gr/release/
MASTER_SITES+=		${MASTER_SITE_SUNSITE:=system/network/serial/}

MAINTAINER=		pkgsrc-users@NetBSD.org
HOMEPAGE=		https://xisp.hellug.gr/
COMMENT=		User-friendly X11 interface to pppd/chat

BUILD_DEFS+=		VARBASE
PKG_GROUPS=		${DIALER_GROUP}
PKG_GROUPS_VARS+=	DIALER_GROUP
MAKE_ENV+=		DIALER_GROUP="${DIALER_GROUP}"
MAKE_ENV+=		VARBASE=${VARBASE:Q}
MAKE_ENV+=		INSTALL=${TOOLS_PATH.install:Q}
MESSAGE_SUBST+=		DIALER_GROUP=${DIALER_GROUP}
# XXX TODO: maybe do MODEM_DEV also?

BUILD_TARGET=		all xisp.1

INSTALLATION_DIRS+=	bin libexec ${PKGMANDIR}/man1 share/doc/xisp share/examples/xisp/peers

CFLAGS.SunOS+=		-DSUNOS5x
LDFLAGS.SunOS+=		-lsocket -lnsl

SPECIAL_PERMS+=	bin/xisp ${REAL_ROOT_USER} ${DIALER_GROUP} 0750
SPECIAL_PERMS+=	bin/xispid ${REAL_ROOT_USER} ${DIALER_GROUP} 0750
SPECIAL_PERMS+=	bin/xisprccv ${REAL_ROOT_USER} ${DIALER_GROUP} 0750
SPECIAL_PERMS+=	libexec/xispdial ${REAL_ROOT_USER} ${DIALER_GROUP} 0750
SPECIAL_PERMS+=	libexec/xispterm ${REAL_ROOT_USER} ${DIALER_GROUP} 0750
SPECIAL_PERMS+=	share/examples/xisp/ip-up ${REAL_ROOT_USER} ${DIALER_GROUP} 0750
SPECIAL_PERMS+=	share/examples/xisp/ip-down ${REAL_ROOT_USER} ${DIALER_GROUP} 0750
SPECIAL_PERMS+=	share/examples/xisp/peers/xisp_modem ${REAL_ROOT_USER} ${DIALER_GROUP} 0640
SPECIAL_PERMS+=	share/examples/xisp/peers/xisp_dialer ${REAL_ROOT_USER} ${DIALER_GROUP} 0640

do-install:
	${INSTALL_PROGRAM} ${WRKSRC}/xisp ${DESTDIR}${PREFIX}/bin
	${INSTALL_PROGRAM} ${WRKSRC}/xispid ${DESTDIR}${PREFIX}/bin
	${INSTALL_PROGRAM} ${WRKSRC}/xisprccv ${DESTDIR}${PREFIX}/bin
	${INSTALL_PROGRAM} ${WRKSRC}/xispdial ${DESTDIR}${PREFIX}/libexec
	${INSTALL_PROGRAM} ${WRKSRC}/xispterm ${DESTDIR}${PREFIX}/libexec
	${INSTALL_DATA} ${WRKSRC}/xisp.1 ${DESTDIR}${PREFIX}/${PKGMANDIR}/man1
	${INSTALL_SCRIPT} ${WRKSRC}/ip-down.xisp ${DESTDIR}${PREFIX}/share/examples/xisp/ip-down
	${INSTALL_SCRIPT} ${WRKSRC}/ip-up.xisp ${DESTDIR}${PREFIX}/share/examples/xisp/ip-up
	${INSTALL_DATA} ${WRKSRC}/xisp.peers.device ${DESTDIR}${PREFIX}/share/examples/xisp/peers/xisp_modem
	${INSTALL_DATA} ${WRKSRC}/xisp.peers.dialer ${DESTDIR}${PREFIX}/share/examples/xisp/peers/xisp_dialer
	${INSTALL_DATA} ${WRKSRC}/README ${DESTDIR}${PREFIX}/share/doc/xisp
	${INSTALL_DATA} ${WRKSRC}/SECURITY ${DESTDIR}${PREFIX}/share/doc/xisp

.include "../../x11/libXpm/buildlink3.mk"
.include "../../x11/xforms/buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
