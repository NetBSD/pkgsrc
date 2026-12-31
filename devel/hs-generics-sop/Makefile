# $NetBSD: Makefile,v 1.1 2026/12/31 11:53:25 pho Exp $

DISTNAME=	generics-sop-0.5.1.4
CATEGORIES=	devel

MAINTAINER=	pkgsrc-users@NetBSD.org
COMMENT=	Generic Programming using True Sums of Products
LICENSE=	modified-bsd

HASKELL_UNRESTRICT_DEPENDENCIES+= \
	base \
	ghc-prim \
	template-haskell \
	th-abstraction

.include "../../devel/hs-sop-core/buildlink3.mk"
.include "../../devel/hs-th-abstraction/buildlink3.mk"
.include "../../mk/haskell.mk"
.include "../../mk/bsd.pkg.mk"
