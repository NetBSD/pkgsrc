# $NetBSD: Makefile,v 1.19 2026/12/09 16:38:46 wiz Exp $

DISTNAME=	heyu-1.35
PKGREVISION=	2
CATEGORIES=	misc
MASTER_SITES=	http://heyu.tanj.com/
DIST_SUBDIR=	${PKGNAME_NOREV}
DISTFILES=	x10_heyu.tgz

MAINTAINER=	damon@brodiefamily.org
HOMEPAGE=	https://www.heyu.org/
COMMENT=	Home Automation Software for the X10 CM11A

WRKSRC=		${WRKDIR}/heyu.dir

CONFIGURE_SCRIPT=	./Configure
MAKE_ENV+=		DEFAULT_SERIAL_DEVICE=${DEFAULT_SERIAL_DEVICE:Q}
INSTALL_MAKE_FLAGS+=	BIN=${DESTDIR}${PREFIX}/bin
INSTALL_MAKE_FLAGS+=	MAN=${DESTDIR}${PREFIX}/${PKGMANDIR}/man1
INSTALL_MAKE_FLAGS+=	MAN5=${DESTDIR}${PREFIX}/${PKGMANDIR}/man5

FORCE_C_STD=	gnu89

REPLACE_SH+=	makesched
USE_TOOLS+=	sh:run

INSTALLATION_DIRS+=	bin share/examples/heyu

SPECIAL_PERMS+=	bin/dawndusk ${REAL_ROOT_USER} sys 0755
SPECIAL_PERMS+=	bin/heyu ${REAL_ROOT_USER} sys 0755
SPECIAL_PERMS+=	bin/heyuhelper ${REAL_ROOT_USER} sys 0755
SPECIAL_PERMS+=	bin/makesched ${REAL_ROOT_USER} sys 0755

.include "../../mk/bsd.pkg.mk"
