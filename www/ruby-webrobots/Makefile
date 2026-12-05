# $NetBSD: Makefile,v 1.12 2026/12/05 14:18:50 taca Exp $

DISTNAME=	webrobots-0.1.3
CATEGORIES=	www

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://github.com/knu/webrobots
COMMENT=	Ruby library to help write robots.txt compliant web robots
LICENSE=	2-clause-bsd

DEPENDS+=	${RUBY_PKGPREFIX}-nokogiri>=1.4.4:../../textproc/ruby-nokogiri

.include "../../lang/ruby/gem.mk"
.include "../../mk/bsd.pkg.mk"
