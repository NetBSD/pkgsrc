# $NetBSD: Makefile,v 1.12 2026/12/29 20:06:33 pho Exp $

DISTNAME=	deriving-aeson-0.2.10
PKGREVISION=	4
CATEGORIES=	converters

MAINTAINER=	pkgsrc-users@NetBSD.org
COMMENT=	Type driven generic aeson instance customisation
LICENSE=	modified-bsd

HASKELL_UNRESTRICT_DEPENDENCIES+=	aeson

.include "../../converters/hs-aeson/buildlink3.mk"
.include "../../mk/haskell.mk"
.include "../../mk/bsd.pkg.mk"
