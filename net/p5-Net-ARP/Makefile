# $NetBSD: Makefile,v 1.1 2026/12/30 08:01:58 cp Exp $
DISTNAME=	Net-ARP-1.0.12
PKGNAME=	p5-${DISTNAME}
CATEGORIES=	net perl5
MASTER_SITES=	${MASTER_SITE_PERL_CPAN:=Net/}

MAINTAINER=	cp@NetBSD.org
HOMEPAGE=	https://metacpan.org/pod/Net::ARP
COMMENT=	Perl extension for creating ARP packets
LICENSE=	gnu-gpl-v2

USE_LANGUAGES=	c
PERL5_PACKLIST=	auto/Net/ARP/.packlist

.include "../../lang/perl5/module.mk"
.include "../../mk/bsd.pkg.mk"
