# $NetBSD: Makefile,v 1.14 2027/01/01 04:27:47 pho Exp $

DISTNAME=	parsers-0.12.12
PKGREVISION=	4
CATEGORIES=	textproc

MAINTAINER=	pkgsrc-users@NetBSD.org
COMMENT=	Parsing combinators
LICENSE=	modified-bsd

HASKELL_UNRESTRICT_DEPENDENCIES+=	containers

.include "../../textproc/hs-charset/buildlink3.mk"
.include "../../math/hs-scientific/buildlink3.mk"
.include "../../devel/hs-unordered-containers/buildlink3.mk"
.include "../../textproc/hs-attoparsec/buildlink3.mk"
.include "../../mk/haskell.mk"
.include "../../mk/bsd.pkg.mk"
