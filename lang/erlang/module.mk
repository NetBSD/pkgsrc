# $NetBSD: module.mk,v 1.7 2026/12/30 16:23:30 gdt Exp $
#
# Simple Erlang module package framework
#

PKGNAME?=	erlang-${DISTNAME}

# There are at least 4 ways to build erlang programs:
#   rebar(2), rebar3, gmake/erlang.mk, mix

# This fragment supports only the gmake version, while providing
# rebar(2) (default) or rebar3 (if declared, presumably for use by
# gmake.  It should be extended to support running rebar in the build
# phase.

.if defined(REBAR3_BUILD)
TOOL_DEPENDS+=	rebar3-[0-9]*:../../devel/rebar3
REBAR=		${PREFIX}/bin/rebar3
.else
TOOL_DEPENDS+=	rebar-[0-9]*:../../devel/rebar
.endif

USE_TOOLS+=	gmake pax

.include "../../mk/bsd.prefs.mk"
REBAR?=		${PREFIX}/bin/rebar
MAKE_FLAGS+=	REBAR=${REBAR}

# Used by some Erlang packages to use system deps
MAKE_ENV+=	USE_GLOBAL_DEPS=true

ERL_MOD_NAME?=		${DISTNAME:C/-.*//}
ERL_MOD_DIR?=		lib/erlang/lib/${ERL_MOD_NAME}-${PKGVERSION_NOREV}
INSTALLATION_DIRS+=	${ERL_MOD_DIR}

do-install:
	cd ${WRKSRC} && ${FIND} . \( \
		-name bin -o -name ebin -o -name include -o -name priv \) \
		-exec ${PAX} -rw -pp "{}" ${DESTDIR}${PREFIX}/${ERL_MOD_DIR} ";"

.include "../../lang/erlang/buildlink3.mk"
