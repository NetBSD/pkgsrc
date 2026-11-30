# $NetBSD: Makefile,v 1.1 2026/11/30 11:13:51 wiz Exp $

DISTNAME=	File-Util-SecureDir-v0.1.0
PKGNAME=	p5-${DISTNAME:S,-v,-,}
CATEGORIES=	devel
MASTER_SITES=	${MASTER_SITE_PERL_CPAN:=../../authors/id/L/LE/LEMBARK/}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://metacpan.org/dist/File-Util-SecureDir
COMMENT=	Process-wide, set-once directory security filter
LICENSE=	${PERL5_LICENSE}

USE_LANGUAGES=	# none
# NUL bytes in Makefile; reported upstream per email
USE_TOOLS+=	gmake

PERL5_PACKLIST=	auto/File/Util/SecureDir/.packlist

.include "../../lang/perl5/module.mk"
.include "../../mk/bsd.pkg.mk"
