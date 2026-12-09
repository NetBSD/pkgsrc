# $NetBSD: Makefile,v 1.3 2026/12/09 08:36:42 bsiegert Exp $

DISTNAME=	katana-1.9.0
PKGREVISION=	1
CATEGORIES=	www
MASTER_SITES=	${MASTER_SITE_GITHUB:=projectdiscovery/}
GITHUB_TAG=	v${PKGVERSION_NOREV}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://github.com/projectdiscovery/katana
COMMENT=	Crawling and spidering framework
LICENSE=	mit

GO_BUILD_PATTERN+=	./cmd/katana

.include "go-modules.mk"

.include "../../lang/go/go-module.mk"
.include "../../mk/bsd.pkg.mk"
