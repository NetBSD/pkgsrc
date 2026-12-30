# $NetBSD: Makefile,v 1.25 2026/12/30 17:46:23 gdt Exp $

DISTNAME=	xmpp-1.14.0
CATEGORIES=	net
MASTER_SITES=	${MASTER_SITE_GITHUB:=processone/}
GITHUB_PROJECT=	xmpp

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://github.com/processone/xmpp
COMMENT=	XMPP parsing and serialization library on top of Fast XML
LICENSE=	apache-2.0

# From rebar.config, erlang >= 27 only.
DEPENDS+=	erlang-p1_utils>=1.0.29:../../misc/erlang-p1_utils
DEPENDS+=	erlang-fast_xml>=1.1.62:../../textproc/erlang-fast_xml
DEPENDS+=	erlang-fast_tls>=1.1.27:../../security/erlang-fast_tls
DEPENDS+=	erlang-ezlib>=1.0.16:../../devel/erlang-ezlib
DEPENDS+=	erlang-idna>=8.0:../../net/erlang-idna
DEPENDS+=	erlang-stringprep>=1.0.34:../../textproc/erlang-stringprep

BUILD_TARGET=	src

# Leave a non-versioned symlink in place for net/erlang-esip to find
post-install:
	${LN} -sf ${DISTNAME} ${DESTDIR}${PREFIX}/lib/erlang/lib/xmpp

.include "../../lang/erlang/module.mk"
.include "../../mk/bsd.pkg.mk"
