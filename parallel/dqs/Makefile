# $NetBSD: Makefile,v 1.13 2026/12/09 16:28:09 wiz Exp $

DISTNAME=	DQS-3.3.2
PKGNAME=	dqs-3.3.2
PKGREVISION=	3
CATEGORIES=	parallel
MASTER_SITES=	#
EXTRACT_SUFX=	.tgz

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	http://web.archive.org/web/20050305104643/http://www.scri.fsu.edu/~pasko/dqs.html
COMMENT=	Distributed queueing system

WRKSRC=		${WRKDIR}/DQS3
DOCDIR=		${PREFIX}/share/doc/dqs
DOCS=		Image16.gif Image17.gif Image18.gif Image19.gif Image20.gif \
		Image21.gif Image22.gif Image23.gif InstMaint.html \
		Refernce.html UserGuide.html error_msg.htm

EGDIR=		${PREFIX}/share/examples/dqs

CFLAGS+=	-Wno-implicit-function-declaration
CFLAGS+=	-Wno-implicit-int

SPECIAL_PERMS+=	bin/qmaster332 ${REAL_ROOT_USER} ${REAL_ROOT_GROUP} 0700
SPECIAL_PERMS+=	bin/qsub332 ${REAL_ROOT_USER} ${REAL_ROOT_GROUP} 4755
SPECIAL_PERMS+=	bin/qstat332 ${REAL_ROOT_USER} ${REAL_ROOT_GROUP} 4755
SPECIAL_PERMS+=	bin/dqs_execd332 ${REAL_ROOT_USER} ${REAL_ROOT_GROUP} 0755
SPECIAL_PERMS+=	bin/qdel332 ${REAL_ROOT_USER} ${REAL_ROOT_GROUP} 4755
SPECIAL_PERMS+=	bin/qconf332 ${REAL_ROOT_USER} ${REAL_ROOT_GROUP} 4755
SPECIAL_PERMS+=	bin/qmod332 ${REAL_ROOT_USER} ${REAL_ROOT_GROUP} 4755
SPECIAL_PERMS+=	bin/dqs_options332 ${REAL_ROOT_USER} ${REAL_ROOT_GROUP} 4755
SPECIAL_PERMS+=	bin/qalter332 ${REAL_ROOT_USER} ${REAL_ROOT_GROUP} 4755
SPECIAL_PERMS+=	bin/dsh332 ${REAL_ROOT_USER} ${REAL_ROOT_GROUP} 4755
SPECIAL_PERMS+=	bin/dqs_random332 ${REAL_ROOT_USER} ${REAL_ROOT_GROUP} 0755
SPECIAL_PERMS+=	bin/dqs_times332 ${REAL_ROOT_USER} ${REAL_ROOT_GROUP} 0755
SPECIAL_PERMS+=	bin/qhold332 ${REAL_ROOT_USER} ${REAL_ROOT_GROUP} 4755
SPECIAL_PERMS+=	bin/qrls332 ${REAL_ROOT_USER} ${REAL_ROOT_GROUP} 4755
SPECIAL_PERMS+=	bin/qmove332 ${REAL_ROOT_USER} ${REAL_ROOT_GROUP} 4755
SPECIAL_PERMS+=	bin/PVM_CLEAN ${REAL_ROOT_USER} ${REAL_ROOT_GROUP} 0755

PKG_SYSCONFSUBDIR?=	dqs
CONF_FILES_PERMS+=	${EGDIR}/conf_file ${PKG_SYSCONFDIR}/conf_file ${REAL_ROOT_USER} ${REAL_ROOT_GROUP} 0744
CONF_FILES_PERMS+=	${EGDIR}/key_file ${PKG_SYSCONFDIR}/key_file ${REAL_ROOT_USER} ${REAL_ROOT_GROUP} 0700
CONF_FILES_PERMS+=	${EGDIR}/resolve_file ${PKG_SYSCONFDIR}/resolve_file ${REAL_ROOT_USER} ${REAL_ROOT_GROUP} 0744

post-patch:
	${ECHO} '#undef DEFAULT_HOST' >> ${WRKSRC}/SRC/dqs.h

pre-configure:
	${CP} ${PKGSRCDIR}/mk/gnu-config/config.guess ${WRKSRC}/UTIL/config.guess
	${CP} ${PKGSRCDIR}/mk/gnu-config/config.sub ${WRKSRC}/UTIL/config.sub

post-install:
	${INSTALL_DATA_DIR} ${DESTDIR}${DOCDIR}
.for doc in ${DOCS}
	${INSTALL_DATA} ${WRKSRC}/DOC/user_guide/${doc} ${DESTDIR}${DOCDIR}
.endfor

.include "../../mk/bsd.pkg.mk"
