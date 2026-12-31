# $NetBSD: Makefile,v 1.14 2026/12/31 18:40:44 pho Exp $

DISTNAME=	constraints-extras-0.4.0.2
PKGREVISION=	4
CATEGORIES=	devel

MAINTAINER=	pkgsrc-users@NetBSD.org
COMMENT=	Utility package for constraints
LICENSE=	modified-bsd

# Don't build or install an example program.
CONFIGURE_ARGS+=	-f -build-readme

HASKELL_UNRESTRICT_DEPENDENCIES+=	template-haskell

.include "../../devel/hs-constraints/buildlink3.mk"
.include "../../converters/hs-aeson/buildlink3.mk"
.include "../../mk/haskell.mk"
.include "../../mk/bsd.pkg.mk"
