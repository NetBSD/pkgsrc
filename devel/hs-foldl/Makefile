# $NetBSD: Makefile,v 1.16 2026/12/31 18:22:34 pho Exp $

DISTNAME=	foldl-1.4.18
PKGREVISION=	4
CATEGORIES=	devel

MAINTAINER=	pkgsrc-users@NetBSD.org
COMMENT=	Composable, streaming, and efficient left folds
LICENSE=	modified-bsd

HASKELL_UNRESTRICT_DEPENDENCIES+= \
	containers \
	random

.include "../../devel/hs-random/buildlink3.mk"
.include "../../devel/hs-primitive/buildlink3.mk"
.include "../../devel/hs-vector/buildlink3.mk"
.include "../../devel/hs-unordered-containers/buildlink3.mk"
.include "../../devel/hs-hashable/buildlink3.mk"
.include "../../math/hs-contravariant/buildlink3.mk"
.include "../../math/hs-profunctors/buildlink3.mk"
.include "../../math/hs-semigroupoids/buildlink3.mk"
.include "../../math/hs-comonad/buildlink3.mk"
.include "../../mk/haskell.mk"
.include "../../mk/bsd.pkg.mk"
