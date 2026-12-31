# $NetBSD: Makefile,v 1.15 2026/12/31 19:12:13 pho Exp $

DISTNAME=	ghc-paths-0.1.0.14
CATEGORIES=	devel

MAINTAINER=	pkgsrc-users@NetBSD.org
COMMENT=	Knowledge of GHC installation directories
LICENSE=	modified-bsd

# custom-setup
BUILDLINK_DEPMETHOD.hs-cabal-hooks=	build
.include "../../devel/hs-cabal-hooks/buildlink3.mk"

.include "../../mk/haskell.mk"
.include "../../mk/bsd.pkg.mk"
