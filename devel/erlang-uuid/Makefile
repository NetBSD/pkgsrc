# $NetBSD: Makefile,v 1.1 2026/12/30 16:31:50 gdt Exp $

VERSION=	2.0.7.1
DISTNAME=	uuid-${VERSION}
CATEGORIES=	devel
MASTER_SITES=	${MASTER_SITE_GITHUB:=okeuday/}
GITHUB_PROJECT=	uuid
GITHUB_TAG=	v${VERSION}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://github.com/okeuday/uuid
COMMENT=	Erlang-native UUIDs
LICENSE=	apache-2.0

DEPENDS+=	erlang-quickrand>=2.0.7:../../devel/erlang-quickrand

# Upstream does not document how to build this module, but did advise
# rebar(2).

# Upstream closes valid bugs; anyone considering using this package is
# urged to review the bug history.
#
# https://github.com/okeuday/uuid/issues/36

# \todo module.mk uses gmake instead of rebar(2): the following should
# not be necessary.

# Upstream vigrously downloads quickrandom at build time, with
#   lines in rebar.config
#   something in erlang.mk

# It's not clear exactly which accomodations are needed, but
# experimentally. paching out the lines in rebar.config and calling
# rebar directly is sufficient.
do-build:
	cd ${WRKSRC} && rebar compile

.include "../../lang/erlang/module.mk"
.include "../../mk/bsd.pkg.mk"
