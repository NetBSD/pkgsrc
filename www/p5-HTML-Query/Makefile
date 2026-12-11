# $NetBSD: Makefile,v 1.1 2026/12/11 16:27:05 manu Exp $

DISTNAME=	HTML-Query-0.09
PKGNAME=	p5-${DISTNAME}
#PKGREVISION=	1
CATEGORIES=	www perl5
MASTER_SITES=	${MASTER_SITE_PERL_CPAN:=HTML/}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://metacpan.org/release/HTML-Query
COMMENT=	jQuery-like selection queries for HTML::Element
LICENSE=	${PERL5_LICENSE}

DEPENDS+=	p5-Badger>=0.16:../../devel/p5-Badger
DEPENDS+=	p5-HTML-Tree>=5.07:../../www/p5-HTML-Tree

USE_LANGUAGES=	# empty
PERL5_PACKLIST=	auto/HTML-Query/.packlist

.include "../../lang/perl5/module.mk"
.include "../../mk/bsd.pkg.mk"
