# $NetBSD: Makefile,v 1.3 2026/12/17 15:23:17 taca Exp $

DISTNAME=	auth-sanitizer-0.2.7
CATEGORIES=	security

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://github.com/ruby-oauth/auth-sanitizer
COMMENT=	Configurable KV output redaction
LICENSE=	mit

DEPENDS+=	${RUBY_PKGPREFIX}-version_gem>=1.1.18<2:../../devel/ruby-version_gem

USE_LANGUAGES=	# none

.include "../../lang/ruby/gem.mk"
.include "../../mk/bsd.pkg.mk"
