# $NetBSD: Makefile,v 1.2 2026/12/09 08:36:21 bsiegert Exp $

DISTNAME=	tofu-ls-0.5.3
PKGREVISION=	1
CATEGORIES=	devel
MASTER_SITES=	${MASTER_SITE_GITHUB:=opentofu/}
GITHUB_TAG=	v${PKGVERSION_NOREV}

MAINTAINER=	leot@NetBSD.org
HOMEPAGE=	https://github.com/opentofu/tofu-ls
COMMENT=	OpenTofu Language Server
LICENSE=	mpl-2.0

.include "go-modules.mk"

.include "../../lang/go/go-module.mk"
.include "../../mk/bsd.pkg.mk"
