# $NetBSD: Makefile,v 1.6 2026/12/10 13:42:53 wen Exp $

DISTNAME=	Test-ExpectAndCheck-0.08
PKGNAME=	p5-${DISTNAME}
CATEGORIES=	devel perl5
MASTER_SITES=	${MASTER_SITE_PERL_CPAN:=../../authors/id/P/PE/PEVANS/}

MAINTAINER=	wen@NetBSD.org
HOMEPAGE=	https://metacpan.org/release/Test-ExpectAndCheck
COMMENT=	Expect/check-style unit testing with object methods
LICENSE=	${PERL5_LICENSE}

USE_LANGUAGES=	# empty
PERL5_PACKLIST=	auto/Test/ExpectAndCheck/.packlist

DEPENDS+=	p5-Future>=0:../../devel/p5-Future
DEPENDS+=	p5-Test-Deep>=0:../../devel/p5-Test-Deep

PERL5_MODULE_TYPE=	Module::Build

.include "../../lang/perl5/module.mk"
.include "../../mk/bsd.pkg.mk"
