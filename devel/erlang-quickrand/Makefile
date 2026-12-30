# $NetBSD: Makefile,v 1.1 2026/12/30 16:25:01 gdt Exp $

VERSION=	2.0.7
DISTNAME=	quickrand-${VERSION}
CATEGORIES=	devel
MASTER_SITES=	${MASTER_SITE_GITHUB:=okeuday/}
GITHUB_PROJECT=	quickrand
GITHUB_TAG=	v${VERSION}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://github.com/okeuday/quickrand
COMMENT=	Erlang random number library
LICENSE=	apache-2.0

# Upstream advises to use rebar2.
# \todo Try switching to that after module.mk is # fixed.

.include "../../lang/erlang/module.mk"
.include "../../mk/bsd.pkg.mk"
