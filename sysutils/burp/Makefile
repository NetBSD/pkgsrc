# $NetBSD: Makefile,v 1.10 2026/12/01 12:18:30 wiz Exp $

DISTNAME=	burp-3.2.0
CATEGORIES=	sysutils archivers
MASTER_SITES=	${MASTER_SITE_GITHUB:=grke/}
GITHUB_PROJECT=	burp
GITHUB_TAG=	${PKGVERSION_NOREV}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://burp.grke.net/
COMMENT=	Networked backup and restore program
LICENSE=	gnu-agpl-v3

USE_LANGUAGES=	c c++
GNU_CONFIGURE=	yes

PKG_SYSCONFSUBDIR=	burp

SUBST_CLASSES+=		dirs
SUBST_STAGE.dirs=	pre-configure
SUBST_MESSAGE.dirs=	Fixing directories
SUBST_FILES.dirs=	configs/server/burp.conf.in \
			configs/server/summary_script.in \
			configs/client/burp.conf.in \
			configs/certs/CA/CA.cnf.in \
			configs/certs/CA/burp_ca.in \
			manpages/*.8.in
SUBST_SED.dirs=		-e 's,@scriptdir@,${PREFIX}/libexec/burp,'
SUBST_SED.dirs+=	-e 's,@sbindir@,${PREFIX}/sbin,'
SUBST_SED.dirs+=	-e 's,@sysconfdir@,${PKG_SYSCONFDIR}/libexec/burp,'
SUBST_VARS.dirs=	PKG_SYSCONFDIR

MAKE_ENV+=	LDADD=${LDFLAGS:Q}
MAKE_ENV+=	AM_LDFLAGS=${LDFLAGS:Q}

BUILD_DEFS+=	VARBASE

REPLACE_SH+=	configs/certs/CA/burp_ca.in \
		configs/server/notify_script \
		configs/server/timer_script
REPLACE_BASH+=	configs/server/backup_tool_script.in

USE_TOOLS+=	autoreconf autoconf automake pkg-config bash:run
USE_LIBTOOL=	yes

pre-configure:
	set -e; cd ${WRKSRC} && autoreconf -vif

INSTALL_TARGET=		install-all

CONFIGURE_ARGS+=	--runstatedir=${VARBASE}/run \
			--sysconfdir=${PKG_SYSCONFDIR} \
			--mandir=${PREFIX}/${PKGMANDIR} \
			--sbindir=${PREFIX}/sbin

INSTALL_MAKE_FLAGS+=	sysconfdir=${PREFIX}/share/examples/burp \
			libexecdir=${PREFIX}/libexec/burp

.include "../../devel/popt/buildlink3.mk"
.include "../../devel/uthash/buildlink3.mk"
.include "../../devel/zlib/buildlink3.mk"
.include "../../net/librsync/buildlink3.mk"
.include "../../security/openssl/buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
