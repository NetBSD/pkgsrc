# $NetBSD: Makefile,v 1.1 2026/12/05 15:07:55 taca Exp $

DISTNAME=	rouge-5.1.0
PKGNAME=	${RUBY_PKGPREFIX}-${DISTNAME:S/rouge/rouge5/}
CATEGORIES=	www

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://github.com/rouge-ruby/rouge
COMMENT=	Pure-ruby colorizer based on pygments, version 5.x
LICENSE=	mit

USE_LANGUAGES=	# none

RUBYGEM_OPTIONS+=	--format-executable

OVERRIDE_GEMSPEC+=	:files bin/rougify=bin/rougify5 \
			:executables rougify=rougify5

pre-configure:
	${MV} ${WRKSRC}/bin/rougify ${WRKSRC}/bin/rougify5

.include "../../lang/ruby/gem.mk"
.include "../../mk/bsd.pkg.mk"
