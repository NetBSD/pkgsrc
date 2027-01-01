# $NetBSD: Makefile,v 1.6 2027/01/01 04:58:46 pho Exp $

DISTNAME=	neat-interpolation-0.5.1.4
PKGREVISION=	4
CATEGORIES=	textproc

MAINTAINER=	pkgsrc-users@NetBSD.org
COMMENT=	Quasiquoter for neat and simple multiline text interpolation
LICENSE=	mit

HASKELL_UNRESTRICT_DEPENDENCIES+=	megaparsec

.include "../../textproc/hs-megaparsec/buildlink3.mk"
.include "../../mk/haskell.mk"
.include "../../mk/bsd.pkg.mk"
