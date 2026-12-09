# $NetBSD: Makefile,v 1.3 2026/12/09 08:36:27 bsiegert Exp $

DISTNAME=	ndp-proxy-go-1.1.1
PKGREVISION=	2
CATEGORIES=	net
MASTER_SITES=	${MASTER_SITE_GITHUB:=Monviech/}
GITHUB_TAG=	v${PKGVERSION_NOREV}

MAINTAINER=	drixter@e-utp.net
HOMEPAGE=	https://github.com/Monviech/ndp-proxy-go/
COMMENT=	IPv6 Neighbor Discovery Protocol (NDP) Proxy
LICENSE=	2-clause-bsd

USE_LANGUAGES=	c

.include "go-modules.mk"
.include "../../lang/go/go-module.mk"
.include "../../mk/bsd.pkg.mk"
