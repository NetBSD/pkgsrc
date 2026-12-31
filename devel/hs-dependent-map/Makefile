# $NetBSD: Makefile,v 1.13 2026/12/31 18:44:14 pho Exp $

DISTNAME=	dependent-map-0.4.0.1
CATEGORIES=	devel

MAINTAINER=	pkgsrc-users@NetBSD.org
COMMENT=	Dependent finite maps (partial dependent products)
LICENSE=	modified-bsd

HASKELL_UNRESTRICT_DEPENDENCIES+=	containers

.include "../../devel/hs-dependent-sum/buildlink3.mk"
.include "../../devel/hs-constraints-extras/buildlink3.mk"
.include "../../mk/haskell.mk"
.include "../../mk/bsd.pkg.mk"
