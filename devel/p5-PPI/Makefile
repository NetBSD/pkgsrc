# $NetBSD: Makefile,v 1.53 2026/12/26 19:57:02 wiz Exp $

DISTNAME=	PPI-1.296
PKGNAME=	p5-${DISTNAME}
CATEGORIES=	devel perl5
MASTER_SITES=	${MASTER_SITE_PERL_CPAN:=../../authors/id/M/MI/MITHALDU/}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://metacpan.org/release/PPI
COMMENT=	Perl 5 module to parse, analyze and manipulate Perl (without perl)
LICENSE=	${PERL5_LICENSE}

# Before update this package, please check $XS_COMPATIBLE in lib/PPI.pm.
# If it is greater than version of devel/p5-PPI-XS, p5-PPI-XS should be updated.
DEPENDS+=	p5-Clone>=0.30:../../devel/p5-Clone
DEPENDS+=	p5-List-MoreUtils>=0.16:../../devel/p5-List-MoreUtils
DEPENDS+=	p5-Params-SomeUtil>=0:../../devel/p5-Params-SomeUtil
DEPENDS+=	p5-Task-Weaken-[0-9]*:../../devel/p5-Task-Weaken
DEPENDS+=	p5-Safe-Isa-[0-9]*:../../devel/p5-Safe-Isa
DEPENDS+=	p5-YAML-PP-[0-9]*:../../textproc/p5-YAML-PP

TOOL_DEPENDS+=		p5-Class-Inspector>=1.22:../../devel/p5-Class-Inspector
TOOL_DEPENDS+=		p5-File-Remove>=1.42:../../sysutils/p5-File-Remove
TOOL_DEPENDS+=		p5-Test-NoWarnings>=0.084:../../devel/p5-Test-NoWarnings
TOOL_DEPENDS+=		p5-Test-Object>=0.07:../../devel/p5-Test-Object
#TOOL_DEPENDS+=		{perl>=5.10.1,p5-Test-Simple>=0.86}:../../devel/p5-Test-Simple
TOOL_DEPENDS+=		p5-Test-SubCalls>=1.07:../../devel/p5-Test-SubCalls

USE_LANGUAGES=		# empty
PERL5_PACKLIST=		auto/PPI/.packlist
PERL5_MODULE_TYPE=	Module::Install::Bundled

.include "../../lang/perl5/module.mk"
.include "../../mk/bsd.pkg.mk"
