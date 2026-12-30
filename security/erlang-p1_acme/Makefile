# $NetBSD: Makefile,v 1.9 2026/12/30 18:00:44 gdt Exp $

DISTNAME=	p1_acme-1.0.32
CATEGORIES=	security
MASTER_SITES=	${MASTER_SITE_GITHUB:=processone/}
GITHUB_PROJECT=	p1_acme

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://github.com/processone/p1_acme
COMMENT=	Erlang ACME client (RFC8555)
LICENSE=	apache-2.0

# Dependencies from rebar.config, assuming erlang >= 27.
DEPENDS+=	erlang-idna>=8.0:../../net/erlang-idna
DEPENDS+=	erlang-jose>=1.11.12:../../security/erlang-jose
DEPENDS+=	erlang-yconf>=1.0.22:../../textproc/erlang-yconf

USE_LANGUAGES=	c c++

.include "../../lang/erlang/module.mk"
.include "../../mk/bsd.pkg.mk"
