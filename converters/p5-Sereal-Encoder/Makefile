# $NetBSD: Makefile,v 1.43 2026/12/14 20:56:25 wiz Exp $

DISTNAME=	Sereal-Encoder-7.013
PKGNAME=	p5-${DISTNAME}
CATEGORIES=	converters security perl5
MASTER_SITES=	${MASTER_SITE_PERL_CPAN:=../../CPAN/authors/id/Y/YV/YVES/}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://metacpan.org/release/Sereal-Encoder
COMMENT=	Perl5 module for fast, compact, powerful binary serialization
LICENSE=	${PERL5_LICENSE}

TEST_DEPENDS+=	p5-Test-Deep-[0-9]*:../../devel/p5-Test-Deep
TEST_DEPENDS+=	p5-Test-LongString-[0-9]*:../../devel/p5-Test-LongString
TEST_DEPENDS+=	p5-Test-Warn-[0-9]*:../../devel/p5-Test-Warn
TEST_DEPENDS+=	p5-Sereal-Decoder>=${PKGVERSION_NOREV}:../../converters/p5-Sereal-Decoder

PERL5_PACKLIST=		auto/Sereal/Encoder/.packlist

MAKE_ENV+=	LD_LIBRARY_PATH="${BUILDLINK_PREFIX.zstd}/lib"
MAKE_ENV+=	CPATH="${BUILDLINK_PREFIX.miniz}/include/miniz"

.include "../../lang/perl5/module.mk"
.include "../../archivers/miniz/buildlink3.mk"
.include "../../archivers/zstd/buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
