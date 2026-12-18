# $NetBSD: Makefile,v 1.9 2026/12/18 14:12:13 taca Exp $

DISTNAME=	jekyll-sass-converter-3.1.0
PKGREVISION=	1
CATEGORIES=	www

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://github.com/jekyll/jekyll-sass-converter
COMMENT=	Basic Sass converter for Jekyll
LICENSE=	mit

DEPENDS+=	${RUBY_PKGPREFIX}-sass-embedded>=1.75:../../www/ruby-sass-embedded

OVERRIDE_GEMSPEC+=	sass-embedded>=1.75

USE_LANGUAGES=	# none

.include "../../lang/ruby/gem.mk"
.include "../../mk/bsd.pkg.mk"
