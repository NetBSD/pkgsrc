# $NetBSD: Makefile,v 1.12 2026/12/14 07:18:37 vins Exp $

DISTNAME=	opendoas-6.8.2
PKGREVISION=	5
CATEGORIES=	security
MASTER_SITES=	${MASTER_SITE_GITHUB:=duncaen/}
GITHUB_PROJECT=	OpenDoas
GITHUB_TAG=	v${PKGVERSION_NOREV}

MAINTAINER=	vins@NetBSD.org
HOMEPAGE=	https://github.com/duncaen/opendoas
COMMENT=	Execute commands as another user
LICENSE=	isc

CONFLICTS=	doas-[0-9]*

USE_TOOLS=	gmake yacc

HAS_CONFIGURE=	yes

SUBST_CLASSES+=		paths
SUBST_MESSAGE.paths=	Fixing hardcoded paths.
SUBST_STAGE.paths=	pre-configure
SUBST_FILES.paths=	doas.1 doas.conf.5 timestamp.c
SUBST_VARS.paths=	VARBASE
SUBST_SED.paths=	-e "s,/etc,${PKG_SYSCONFDIR},"

EGDIR=			share/examples/${PKGBASE}

.include "../../mk/bsd.prefs.mk"

CONFIGURE_ARGS+=	--prefix=${PREFIX} \
			--sysconfdir=${PKG_SYSCONFDIR} \
			--mandir=${PREFIX}/${PKGMANDIR} \
			--datadir=${PREFIX}/${EGDIR}

.include "options.mk"

MAKE_FILE=		GNUmakefile

BUILDLINK_TRANSFORM+=	rm:-Werror

SPECIAL_PERMS+=		bin/doas ${SETUID_ROOT_PERMS}
NOT_FOR_UNPRIVILEGED=	yes

INSTALLATION_DIRS=	bin ${PKGMANDIR}/man1 \
			${PKGMANDIR}/man5 ${EGDIR}

.include "../../mk/bsd.pkg.mk"
