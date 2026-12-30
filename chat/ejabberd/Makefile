# $NetBSD: Makefile,v 1.122 2026/12/30 20:04:40 gdt Exp $

DISTNAME=	ejabberd-26.12
CATEGORIES=	chat
MASTER_SITES=	${MASTER_SITE_GITHUB:=processone/}

MAINTAINER=	gdt@NetBSD.org
HOMEPAGE=	https://www.ejabberd.im/
COMMENT=	Free and Open Source distributed fault-tolerant Jabber server
LICENSE=	gnu-gpl-v2

# NB: The build of ejabberd will succeed even though installed erlang
# packages do not meet the requirements in rebar.config.  This
# sometimes results in an ejabberd which starts and has mysterious
# stack backtraces or other failures.  On every update, patrol the
# manifest deps in the sources against the deps in this Makefile, and
# update any erlang-foo as needed, recursively checking those packages
# deps.

# As of 2025-04, no one responded to a query on pkgsrc-users@ asking
# if anyone else used ejabberd.  Thus, gdt intends to commit updates
# if they test ok on his server, and not worry about other usages.
# Feel free to speak up!

GNU_CONFIGURE=		yes
USE_GCC_RUNTIME=	yes
USE_TOOLS+=		aclocal autoconf automake bash:run gmake patch perl

# Upstream allows building with mix, rebar(2), and rebar3.  As of
# 22.05, the mix build fails, and both rebar versions work.  Disabling
# bundled deps seems cleaner with rebar(2).
# In general the erlang ecosystem is troubled by language-specific
# packaging disease, but this isn't particularly about ejabberd.
# Useful info at https://github.com/processone/ejabberd/issues/4431
#   mix
#     Tries to download, objecting to p1_utils
#TOOL_DEPENDS+=		elixir-[0-9]*:../../lang/elixir
#  rebar2
#     Works, chosen approach.
TOOL_DEPENDS+=		rebar>=2:../../devel/rebar
CONFIGURE_ARGS+=	--with-rebar=rebar
#   rebar3
#     Fetches dependencies even though they are present.
#     \todo Recheck and file upstream bugs.
#TOOL_DEPENDS+=		rebar3>=3:../../devel/rebar3
#CONFIGURE_ARGS+=	--with-rebar=rebar3
#     Throws an error on the forced bad proxy, but with
#     https://127.0.0.1:65535/ errors on not being able to update
#     rebar3_hexpm.
#ALLOW_NETWORK_ACCESS=	yes

# Dependencies from rebar.config
# (We assume erlang >= 27; it is too painful to accomodate old erlang.)
# (Any deps for < 27 are omitted.)
DEPENDS+=	erlang-cache_tab>=1.0.33:../../devel/erlang-cache_tab
DEPENDS+=	erlang-eimp>=1.0.26:../../graphics/erlang-eimp
DEPENDS+=	erlang-epam>=1.0.14:../../security/erlang-epam
# pkgsrc eredis is too old, so no redis for now
#DEPENDS+=	erlang-eredis>=1.7.1:../../databases/erlang-eredis
DEPENDS+=	erlang-erlydtl>=0.14.0:../../textproc/erlang-erlydtl
DEPENDS+=	erlang-esip>=1.0.62:../../net/erlang-esip
DEPENDS+=	erlang-ezlib>=1.0.16:../../devel/erlang-ezlib
DEPENDS+=	erlang-fast_tls>=1.1.27:../../security/erlang-fast_tls
DEPENDS+=	erlang-fast_xml>=1.1.62:../../textproc/erlang-fast_xml
DEPENDS+=	erlang-fast_yaml>=1.0.39:../../textproc/erlang-fast_yaml
DEPENDS+=	erlang-idna>=8.0:../../net/erlang-idna
DEPENDS+=	erlang-jose>=1.11.13:../../security/erlang-jose
# --enable-lua, default off (used for importing from prosody)
#DEPENDS+=	erlang-luerl>=1.2.0:../../lang/erlang-luerl
DEPENDS+=	erlang-mqtree>=1.0.19:../../devel/erlang-mqtree
DEPENDS+=	erlang-p1_acme>=1.0.32:../../security/erlang-p1_acme
DEPENDS+=	erlang-p1_mysql>=1.0.28:../../databases/erlang-p1_mysql
DEPENDS+=	erlang-p1_oauth2>=0.6.14:../../security/erlang-p1_oauth2
DEPENDS+=	erlang-p1_pgsql>=1.1.41:../../databases/erlang-p1_pgsql
DEPENDS+=	erlang-p1_utils>=1.0.28:../../misc/erlang-p1_utils
DEPENDS+=	erlang-pkix>=1.0.10:../../security/erlang-pkix
# sqlite3: options.mk
DEPENDS+=	erlang-stringprep>=1.0.33:../../textproc/erlang-stringprep
DEPENDS+=	erlang-stun>=1.2.24:../../net/erlang-stun
DEPENDS+=	erlang-uuid>=2.0.7:../../devel/erlang-uuid
DEPENDS+=	erlang-xmpp>=1.14.0:../../net/erlang-xmpp
DEPENDS+=	erlang-yconf>=1.0.22:../../textproc/erlang-yconf

BUILD_DEFS+=		EJABBERD_USER EJABBERD_GROUP EJABBERD_LOGDIR
BUILD_DEFS+=		EJABBERD_PIDDIR EJABBERD_DB
BUILD_DEFS+=		VARBASE
PKG_SYSCONFSUBDIR=	ejabberd

# We intend to use the erlang packages DEPENDed on below, rather than
# having ejabberd's build system download and build them.
CONFIGURE_ARGS+=	--enable-system-deps

CONFIGURE_ARGS+=	--disable-debug			# debug is default on (a clue?)
CONFIGURE_ARGS+=	--enable-mysql
CONFIGURE_ARGS+=	--enable-odbc
CONFIGURE_ARGS+=	--enable-pam
CONFIGURE_ARGS+=	--enable-pgsql
CONFIGURE_ARGS+=	--enable-sip
CONFIGURE_ARGS+=	--enable-stun
CONFIGURE_ARGS+=	--enable-zlib
CONFIGURE_ARGS+=	--enable-user=${EJABBERD_USER}
CONFIGURE_ARGS+=	--enable-group=${EJABBERD_GROUP}
CONFIGURE_ARGS+=	--sysconfdir=${PKG_SYSCONFBASEDIR}
CONFIGURE_ARGS+=	--localstatedir=${VARBASE}

# ejabberd has complicated code to build or download frontend code for
# the invitation module.  Downloading is never ok, and in theory
# building it (which requires npm) could be added as an option.
# However, none of the zero people that said they use ejabberd from
# pkgsrc report using mod_invites, so this is deferred.
.if 1
CONFIGURE_ARGS+=	--enable-bootstrap=no
.else
# dl_invites_page_deps.sh uses sha256sum which is a linuxism; patch it
# to use a g prefix to align with our TOOLS requirements of coreutils.
# Not yet addressed upstream.
TOOL_DEPENDS+=		coreutils-[0-9]*:../../sysutils/coreutils
SUBST_CLASSES+=		invites
SUBST_MESSAGE.invites=	Fixing Linuxism of sha256sum
SUBST_STAGE.invites=	pre-configure
SUBST_FILES.invites=	tools/dl_invites_page_deps.sh
SUBST_SED.invites=	-e 's/sha256sum/g&/'

# Leave network usage at build time unremediated, on the theory that
# updating for security fixes is more important than ick reduction.
ALLOW_NETWORK_ACCESS=	yes
.endif

RCD_SCRIPTS=		ejabberd

.include "../../mk/bsd.prefs.mk"
.include "options.mk"

EJABBERD_USER?=		ejabberd
EJABBERD_GROUP?=	ejabberd
EJABBERD_PIDDIR?=	${VARBASE}/run/ejabberd
EJABBERD_LOGDIR?=	${VARBASE}/log/ejabberd
EJABBERD_DB?=		${VARBASE}/spool/ejabberd

OWN_DIRS_PERMS+=	${EJABBERD_PIDDIR} ${EJABBERD_USER} ${EJABBERD_GROUP} 0770
OWN_DIRS_PERMS+=	${EJABBERD_LOGDIR} ${EJABBERD_USER} ${EJABBERD_GROUP} 0770
OWN_DIRS_PERMS+=	${EJABBERD_DB} ${EJABBERD_USER} ${EJABBERD_GROUP} 0770

FILES_SUBST+=		EJABBERD_USER=${EJABBERD_USER}
FILES_SUBST+=		EJABBERD_GROUP=${EJABBERD_GROUP}
FILES_SUBST+=		EJABBERD_DB=${EJABBERD_DB}

PKG_GROUPS+=			${EJABBERD_GROUP}
PKG_USERS+=			${EJABBERD_USER}:${EJABBERD_GROUP}
PKG_GECOS.${EJABBERD_USER}=	ejabberd user
PKG_HOME.${EJABBERD_USER}=	${EJABBERD_DB}
PKG_SHELL.${EJABBERD_USER}=	${SH}

EGDIR=			share/examples/ejabberd

INSTALLATION_DIRS+=	share/bash-completion/completions
INSTALLATION_DIRS+=	share/doc/${PKGBASE} ${EGDIR}
INSTALLATION_DIRS+=	lib/${DISTNAME}/priv/sql

CONF_FILES_PERMS=	${EGDIR}/ejabberd.yml ${PKG_SYSCONFDIR}/ejabberd.yml \
			${REAL_ROOT_USER} ${EJABBERD_GROUP} 0640
CONF_FILES_PERMS+=	${EGDIR}/ejabberdctl.cfg ${PKG_SYSCONFDIR}/ejabberdctl.cfg \
			${REAL_ROOT_USER} ${EJABBERD_GROUP} 0640
CONF_FILES_PERMS+=	${EGDIR}/inetrc ${PKG_SYSCONFDIR}/inetrc \
			${REAL_ROOT_USER} ${EJABBERD_GROUP} 0640
SPECIAL_PERMS+=		sbin/ejabberdctl ${REAL_ROOT_USER} ${EJABBERD_GROUP} 0750

REPLACE_BASH=		ejabberdctl.template tools/captcha.sh tools/dl_invites_page_deps.sh

SUBST_CLASSES+=		paths
SUBST_MESSAGE.paths=	Localizing paths
SUBST_STAGE.paths=	pre-configure
SUBST_FILES.paths=	Makefile.in
SUBST_VARS.paths=	DISTNAME EJABBERD_DB EJABBERD_LOGDIR EJABBERD_PIDDIR
SUBST_VARS.paths+=	PKG_SYSCONFDIR PREFIX LOCALBASE

post-extract:
	# Upstream includes rebar(2) and rebar3 built with a
	# particular OTP.  Remove both and symlink in the one we are
	# using -- built with the current OTP.  (This appears not to
	# be necessary with ejabberd 25.04 and erlang 27, but has been
	# needed in the past.)
	cd ${WRKSRC} && ${RM} rebar rebar3 && ${LN} -s ${LOCALBASE}/bin/rebar .
	# Building deps is disabled above; this is leftover code to
	# disable them differently.  It is intentionally left
	# commented out because it may be necessary with rebar3, which may be
	# necessary in future ejabberd.
	#cd ${WRKSRC} && ${MKDIR} deps && ${TOUCH} deps/.got deps/.built

pre-configure:
	cd ${WRKSRC} && ${SH} autogen.sh

post-install:
	${INSTALL_DATA} ${WRKSRC}/tools/ejabberdctl.bc			\
		${DESTDIR}${PREFIX}/share/bash-completion/completions/ejabberd
	cd ${WRKSRC}/sql && ${INSTALL_DATA} *.sql			\
		${DESTDIR}${PREFIX}/lib/${PKGNAME_NOREV}/priv/sql

BUILDLINK_API_DEPENDS.erlang+=	erlang>=27.0
.include "../../lang/erlang/buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
