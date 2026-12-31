# $NetBSD: Makefile,v 1.19 2026/12/31 11:28:20 pho Exp $

DISTNAME=	monad-control-1.0.3.1
PKGREVISION=	10
CATEGORIES=	devel

MAINTAINER=	pho@cielonegro.org
COMMENT=	Lift control operations through monad transformers
LICENSE=	modified-bsd

HASKELL_UNRESTRICT_DEPENDENCIES+=	transformers-compat

.include "../../devel/hs-transformers-base/buildlink3.mk"
.include "../../devel/hs-transformers-compat/buildlink3.mk"
.include "../../mk/haskell.mk"
.include "../../mk/bsd.pkg.mk"
