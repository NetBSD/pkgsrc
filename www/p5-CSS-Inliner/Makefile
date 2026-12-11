# $NetBSD: Makefile,v 1.1 2026/12/11 16:31:17 manu Exp $

DISTNAME=	CSS-Inliner-4027
PKGNAME=	p5-${DISTNAME}
#PKGREVISION=	1
CATEGORIES=	www perl5
MASTER_SITES=	${MASTER_SITE_PERL_CPAN:=CSS/}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://metacpan.org/release/CSS-Inliner
COMMENT=	Perl 5 module to convertg CSS blocks and files to inline styles
LICENSE=	${PERL5_LICENSE}

DEPENDS+=	p5-HTML-Query>=0.09:../../www/p5-HTML-Query
DEPENDS+=	p5-HTML-Tree>=5.07:../../www/p5-HTML-Tree
DEPENDS+=	p5-URI>=5.32:../../www/p5-URI
DEPENDS+=	p5-libwww>=6.79:../../www/p5-libwww

USE_LANGUAGES=	# empty
PERL5_PACKLIST=	auto/CSS/Inliner/.packlist

.include "../../lang/perl5/module.mk"
.include "../../mk/bsd.pkg.mk"
