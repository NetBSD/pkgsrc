# $NetBSD: Makefile,v 1.13 2026/12/31 16:55:10 pho Exp $

DISTNAME=	monad-dijkstra-0.1.1.5
PKGREVISION=	5
CATEGORIES=	devel

MAINTAINER=	pkgsrc-users@NetBSD.org
COMMENT=	Monad transformer for weighted graph searches
LICENSE=	modified-bsd

HASKELL_UNRESTRICT_DEPENDENCIES+=	containers

.include "../../math/hs-free/buildlink3.mk"
.include "../../devel/hs-psqueues/buildlink3.mk"
.include "../../mk/haskell.mk"
.include "../../mk/bsd.pkg.mk"
