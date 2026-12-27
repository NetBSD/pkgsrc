# $NetBSD: Makefile,v 1.3 2026/12/27 11:09:42 wiz Exp $

DISTNAME=		Crypt-SysRandom-0.009
PKGNAME=		p5-${DISTNAME}
CATEGORIES=		security perl5
MASTER_SITES=		${MASTER_SITE_PERL_CPAN:=../../authors/id/L/LE/LEONT/}

MAINTAINER=		pkgsrc-users@NetBSD.org
HOMEPAGE=		https://metacpan.org/pod/Crypt::SysRandom
COMMENT=		Perl interface to system randomness
LICENSE=		${PERL5_LICENSE}

#USE_LANGUAGES=		c
PERL5_PACKLIST=		auto/Crypt/SysRandom/.packlist

.include "../../lang/perl5/module.mk"
.include "../../mk/bsd.pkg.mk"
