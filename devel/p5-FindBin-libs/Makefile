# $NetBSD: Makefile,v 1.35 2026/11/30 11:15:26 wiz Exp $

DISTNAME=		FindBin-libs-v5.5.3
PKGNAME=		p5-${DISTNAME:S/-v/-/}
CATEGORIES=		devel perl5
MASTER_SITES=		${MASTER_SITE_PERL_CPAN:=../../authors/id/L/LE/LEMBARK/}

MAINTAINER=		schmonz@NetBSD.org
HOMEPAGE=		https://metacpan.org/release/FindBin-libs
COMMENT=		Locate and a 'use lib' or export directories based on FindBin::Bin
LICENSE=		${PERL5_LICENSE}

DEPENDS+=		p5-Module-FromPerlVer>=0.000005:../../devel/p5-Module-FromPerlVer
DEPENDS+=		p5-File-Copy-Recursive-Reduced>=0.002:../../sysutils/p5-File-Copy-Recursive-Reduced
DEPENDS+=		p5-YAML-Tiny>=0:../../textproc/p5-YAML-Tiny
DEPENDS+=		p5-File-Util-SecureDir>=0:../../devel/p5-File-Util-SecureDir

PERL5_PACKLIST=		auto/FindBin/libs/.packlist

USE_TOOLS+=		bash perl
REPLACE_BASH+=		version/v5.40/t/bin/install-tests

.include "../../lang/perl5/module.mk"
.include "../../mk/bsd.pkg.mk"
