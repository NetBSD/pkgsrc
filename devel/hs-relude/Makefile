# $NetBSD: Makefile,v 1.9 2027/01/01 06:40:34 pho Exp $

DISTNAME=	relude-1.2.2.2
CATEGORIES=	devel

MAINTAINER=	pkgsrc-users@NetBSD.org
COMMENT=	Alternative Haskell standard library
LICENSE=	mit

HASKELL_UNRESTRICT_DEPENDENCIES+=	base

.include "../../devel/hs-hashable/buildlink3.mk"
.include "../../devel/hs-unordered-containers/buildlink3.mk"
.include "../../mk/haskell.mk"
.include "../../mk/bsd.pkg.mk"
