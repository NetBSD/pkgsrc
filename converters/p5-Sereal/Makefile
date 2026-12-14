# $NetBSD: Makefile,v 1.35 2026/12/14 20:56:54 wiz Exp $

DISTNAME=	Sereal-7.013
PKGNAME=	p5-${DISTNAME}
CATEGORIES=	converters perl5
MASTER_SITES=	${MASTER_SITE_PERL_CPAN:=../../authors/id/Y/YV/YVES/}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://metacpan.org/pod/distribution/Sereal/lib/Sereal.pm
COMMENT=	Fast, compact, powerful binary (de-)serialization
LICENSE=	${PERL5_LICENSE}

DEPENDS+=	p5-Sereal-Decoder>=${PKGVERSION_NOREV}:../../converters/p5-Sereal-Decoder
DEPENDS+=	p5-Sereal-Encoder>=${PKGVERSION_NOREV}:../../converters/p5-Sereal-Encoder
TEST_DEPENDS+=	p5-Test-Deep-[0-9]*:../../devel/p5-Test-Deep
TEST_DEPENDS+=	p5-Test-Differences-[0-9]*:../../devel/p5-Test-Differences
TEST_DEPENDS+=	p5-Test-LongString-[0-9]*:../../devel/p5-Test-LongString
TEST_DEPENDS+=	p5-Test-Warn-[0-9]*:../../devel/p5-Test-Warn

PERL5_PACKLIST=	auto/Sereal/.packlist

.include "../../lang/perl5/module.mk"
.include "../../mk/bsd.pkg.mk"
