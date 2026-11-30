# $NetBSD: Makefile,v 1.57 2026/11/30 10:10:56 wiz Exp $

DISTNAME=	Net-Server-2.018
PKGNAME=	p5-${DISTNAME}
PKGREVISION=	3
CATEGORIES=	net perl5
MASTER_SITES=	${MASTER_SITE_PERL_CPAN:=../../authors/id/B/BB/BBB/}
PATCH_SITES=	https://security.metacpan.org/patches/N/Net-Server/2.018/
PATCHFILES+=	CVE-2026-124290-r1.patch
PATCHFILES+=	CVE-2026-124291-r1.patch
PATCHFILES+=	CVE-2026-124292-r1.patch
PATCHFILES+=	CVE-2026-124293-r1.patch
PATCHFILES+=	CVE-2026-124294-r1.patch
PATCHFILES+=	CVE-2026-124295-r1.patch
PATCHFILES+=	CVE-2026-124296-r1.patch
PATCHFILES+=	CVE-2026-124297-r1.patch
PATCHFILES+=	CVE-2026-124298-r1.patch
PATCHFILES+=	CVE-2026-124299-r1.patch
PATCHFILES+=	CVE-2026-124300-r1.patch
PATCHFILES+=	CVE-2026-124301-r1.patch
PATCHFILES+=	CVE-2026-124302-r1.patch
PATCHFILES+=	CVE-2026-124303-r1.patch
PATCHFILES+=	CVE-2026-124304-r1.patch
PATCHFILES+=	CVE-2026-124305-r1.patch
PATCHFILES+=	CVE-2026-124306-r1.patch
PATCHFILES+=	CVE-2026-135843-r1.patch

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://seamons.com/projects/
COMMENT=	Perl5 modules for network services engine
LICENSE=	${PERL5_LICENSE}

DEPENDS+=	p5-IO-Socket-INET6>=0:../../net/p5-IO-Socket-INET6

REPLACE_PERL=	bin/net-server

USE_LANGUAGES=	# empty
PERL5_PACKLIST=	auto/Net/Server/.packlist

.include "../../lang/perl5/module.mk"
.include "../../mk/bsd.pkg.mk"
