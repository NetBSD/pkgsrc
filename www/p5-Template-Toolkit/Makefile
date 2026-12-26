# $NetBSD: Makefile,v 1.70 2026/12/26 10:54:19 mef Exp $

DISTNAME=	Template-Toolkit-3.107
PKGNAME=	p5-${DISTNAME}
PKGREVISION=	1
CATEGORIES=	www perl5
MASTER_SITES=	${MASTER_SITE_PERL_CPAN:=../../authors/id/A/AT/ATOOMIC/}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://template-toolkit.org/
#HOMEPAGE=	http://search.cpan.org/dist/Template-Toolkit/
COMMENT=	Perl5 text template and dynamic web page integration toolkit
LICENSE=	${PERL5_LICENSE}

DEPENDS+=	p5-AppConfig>=1.56:../../devel/p5-AppConfig
# recommended because of default-plugin
DEPENDS+=	p5-Image-Info-[0-9]*:../../graphics/p5-Image-Info
DEPENDS+=	p5-Pod-POM-[0-9]*:../../textproc/p5-Pod-POM
TEST_DEPENDS+=	p5-Test-LeakTrace-[0-9]*:../../devel/p5-Test-LeakTrace

PERL5_PACKLIST=	auto/Template/.packlist

MAKE_PARAMS=		TT_ACCEPT=y
# https://mail-index.netbsd.org/pkgsrc-users/2026/12/21/msg043958.html
#XTRACT_OPTS_TAR+=	--no-mac-metadata --no-xattrs
EXTRACT_USING=		gtar

.include "../../lang/perl5/module.mk"
.include "../../mk/bsd.pkg.mk"
