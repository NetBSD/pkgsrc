# $NetBSD: Makefile,v 1.3 2026/12/17 15:17:06 taca Exp $

DISTNAME=	anonymous_loader-0.1.7
CATEGORIES=	devel

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://github.com/ruby-oauth/anonymous_loader
COMMENT=	Load Ruby source files inside anonymous namespaces
LICENSE=	mit

DEPENDS+=	${RUBY_PKGPREFIX}-version_gem>=1.1.19<2:../../devel/ruby-version_gem

USE_LANGUAGES=	# none

.include "../../lang/ruby/gem.mk"
.include "../../mk/bsd.pkg.mk"
