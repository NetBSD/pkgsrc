# $NetBSD: Makefile,v 1.1 2026/12/31 14:27:12 pho Exp $

DISTNAME=	replace-megaparsec-1.5.0.1
CATEGORIES=	textproc

MAINTAINER=	pkgsrc-users@NetBSD.org
COMMENT=	Find, replace, split string patterns with Megaparsec parsers
LICENSE=	2-clause-bsd

HASKELL_UNRESTRICT_DEPENDENCIES+=	megaparsec

.include "../../textproc/hs-megaparsec/buildlink3.mk"
.include "../../devel/hs-parser-combinators/buildlink3.mk"
.include "../../mk/haskell.mk"
.include "../../mk/bsd.pkg.mk"
