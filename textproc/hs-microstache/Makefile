# $NetBSD: Makefile,v 1.10 2026/12/29 18:59:05 pho Exp $

DISTNAME=	microstache-1.0.3.1
CATEGORIES=	textproc

MAINTAINER=	pkgsrc-users@NetBSD.org
COMMENT=	Mustache templates for Haskell
LICENSE=	modified-bsd

HASKELL_UNRESTRICT_DEPENDENCIES+=	aeson

.include "../../converters/hs-aeson/buildlink3.mk"
.include "../../devel/hs-vector/buildlink3.mk"
.include "../../mk/haskell.mk"
.include "../../mk/bsd.pkg.mk"
