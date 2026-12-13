# $NetBSD: Makefile,v 1.1 2026/12/13 08:00:55 wiz Exp $

DISTNAME=	navidrome-0.65.0
GITID=		b2debbb31c4c75cfede0c9f757c1abd03de476d4
CATEGORIES=	audio net www
MASTER_SITES=	${MASTER_SITE_GITHUB:=navidrome/}
GITHUB_TAG=	v${PKGVERSION_NOREV}
DISTFILES=	${DEFAULT_DISTFILES} navidrome-${PKGVERSION_NOREV}-frontend.tar.gz

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://www.navidrome.org/
COMMENT=	Your Personal Streaming Service
LICENSE=	gnu-gpl-v3

DEPENDS+=	ffmpeg9-[0-9]*:../../multimedia/ffmpeg9

USE_LANGUAGES=	c
USE_TOOLS+=	gmake

GO_BUILD_PATTERN=	-tags=netgo,sqlite_fts5
GO_BUILD_PATTERN+=	-ldflags="-X github.com/navidrome/navidrome/consts.gitSha=${GITID} -X github.com/navidrome/navidrome/consts.gitTag=${PKGVERSION_NOREV}"

INSTALLATION_DIRS+=	share/examples/navidrome

# rc.d script disabled because:
# - no daemon mode
# - writes to stdout/stderr even if logfile flag is passed

#DATADIR=	${VARBASE}/lib/navidrome
#LOGDIR=	${VARBASE}/log/navidrome

# XXX: this needs to be before go-module.mk
.include "go-modules.mk"

# XXX if this is included after bsd.prefs.mk, RELRO fails
.include "../../lang/go/go-module.mk"

SUBST_CLASSES+=		fix-cfg
SUBST_STAGE.fix-cfg=	pre-configure
SUBST_MESSAGE.fix-cfg=	Adding pkgsrc paths in sample config
SUBST_FILES.fix-cfg=	navidrome.toml
SUBST_SED.fix-cfg+=	-e "s,.FFmpegPath=.*,FFmpegPath="'"'"${PREFIX}/bin/ffmpeg9"'"'","
#SUBST_SED.fix-cfg+=	-e "s,.LogFile=.*,LogFile=${LOGDIR}/navidrome.log,"
.include "../../mk/bsd.prefs.mk"
.if ${OPSYS} == "NetBSD"
# by default uses kqueue, and that runs out of file descriptors too quickly
SUBST_SED.fix-cfg+=	-e "s,.Scanner.Schedule=.*,Scanner.Schedule="'"'"@every 1h"'"'","
SUBST_SED.fix-cfg+=	-e "s,.Scanner.WatcherWait=.*,Scanner.WatcherWait=0,"
.endif

#BUILD_DEFS+=		NAVIDROME_USER NAVIDROME_GROUP VARBASE
#FILES_SUBST+=		NAVIDROME_USER=${NAVIDROME_USER:Q}
#FILES_SUBST+=		NAVIDROME_GROUP=${NAVIDROME_GROUP:Q}
#FILES_SUBST+=		DATADIR=${DATADIR:Q}
#FILES_SUBST+=		LOGDIR=${LOGDIR:Q}

#NAVIDROME_USER?=	navidrome
#NAVIDROME_GROUP?=	navidrome
#OWN_DIRS_PERMS+=	${DATADIR} ${NAVIDROME_USER} ${NAVIDROME_GROUP} 0700
#OWN_DIRS_PERMS+=	${LOGDIR} ${NAVIDROME_USER} ${NAVIDROME_GROUP} 0700
#PKG_USERS_VARS+=	NAVIDROME_USER
#PKG_GROUPS_VARS+=	NAVIDROME_GROUP
#PKG_GROUPS=		${NAVIDROME_GROUP}
#PKG_USERS=		${NAVIDROME_USER}:${NAVIDROME_GROUP}
#RCD_SCRIPTS=		navidrome

CONF_FILES+=	${PREFIX}/share/examples/navidrome/navidrome.toml \
		${PKG_SYSCONFDIR}/navidrome.toml

# needed for 'create-assets' only
#TOOL_DEPENDS+=		nodejs>=0:../../lang/nodejs
.if make(create-assets)
ALLOW_NETWORK_ACCESS=	yes
MAKE_ENV+=		NODE_OPTIONS="--max-old-space-size=2048"
.endif
#
# maintainer-only: upload the result
.PHONY: create-assets
create-assets:
	cd ${WRKSRC}/ui && \
		${SETENV} ${MAKE_ENV} npm ci && \
		${SETENV} ${MAKE_ENV} npm run build -- --outDir=${WRKDIR}/navidrome-frontend
	cd ${WRKDIR} && \
		${SETENV} ${MAKE_ENV} tar czf navidrome-${PKGVERSION_NOREV}-frontend.tar.gz navidrome-frontend

post-extract:
	${MV} ${WRKDIR}/navidrome-frontend/* ${WRKSRC}/ui/build/
	${CP} ${FILESDIR}/navidrome.toml ${WRKSRC}

post-install:
	${INSTALL_DATA} ${WRKSRC}/navidrome.toml ${DESTDIR}${PREFIX}/share/examples/navidrome

EXTRACT_ONLY+=	navidrome-v0.64.2.frontend.tar.gz
.include "../../mk/bsd.pkg.mk"
