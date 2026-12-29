# $NetBSD: Makefile,v 1.18 2026/12/29 15:57:26 pho Exp $

DISTNAME=	semigroupoids-6.0.2
CATEGORIES=	math

MAINTAINER=	pho@cielonegro.org
COMMENT=	Semigroupoids: Category sans id
LICENSE=	modified-bsd

HASKELL_UNRESTRICT_DEPENDENCIES+=	transformers-compat

.include "../../devel/hs-base-orphans/buildlink3.mk"
.include "../../math/hs-bifunctors/buildlink3.mk"
.include "../../devel/hs-transformers-compat/buildlink3.mk"
.include "../../math/hs-contravariant/buildlink3.mk"
.include "../../math/hs-comonad/buildlink3.mk"
.include "../../devel/hs-tagged/buildlink3.mk"
.include "../../devel/hs-hashable/buildlink3.mk"
.include "../../devel/hs-unordered-containers/buildlink3.mk"
.include "../../mk/haskell.mk"
.include "../../mk/bsd.pkg.mk"
