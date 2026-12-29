# $NetBSD: Makefile,v 1.18 2026/12/29 15:35:53 pho Exp $

DISTNAME=	data-fix-0.3.4
PKGREVISION=	4
CATEGORIES=	devel

MAINTAINER=	pho@cielonegro.org
COMMENT=	Fixpoint data types
LICENSE=	modified-bsd

HASKELL_UNRESTRICT_DEPENDENCIES+=	base

.include "../../devel/hs-hashable/buildlink3.mk"
.include "../../devel/hs-transformers-compat/buildlink3.mk"
.include "../../mk/haskell.mk"
.include "../../mk/bsd.pkg.mk"
