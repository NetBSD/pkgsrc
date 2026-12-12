# $NetBSD: Makefile,v 1.93.2.3 2026/12/12 03:05:04 maya Exp $

DISTNAME=	go-nbreader-0.0.20150201
PKGREVISION=	95
CATEGORIES=	devel
MASTER_SITES=	${MASTER_SITE_GITHUB:=svent/}
GITHUB_PROJECT=	go-nbreader
GITHUB_TAG=	7cef48da76dca6a496faa7fe63e39ed665cbd219

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://github.com/svent/go-nbreader/
COMMENT=	Go library providing a non-blocking reader
LICENSE=	modified-bsd

WRKSRC=		${WRKDIR}
GO_DIST_BASE=	${GITHUB_PROJECT}-${GITHUB_TAG}
GO_SRCPATH=	github.com/svent/go-nbreader

.include "../../lang/go/go-package.mk"
.include "../../mk/bsd.pkg.mk"
