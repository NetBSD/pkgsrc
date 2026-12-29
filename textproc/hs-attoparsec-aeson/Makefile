# $NetBSD: Makefile,v 1.9 2026/12/29 19:44:23 pho Exp $

DISTNAME=	attoparsec-aeson-2.2.2.0
PKGREVISION=	4
CATEGORIES=	textproc converters

MAINTAINER=	pkgsrc-users@NetBSD.org
COMMENT=	Parsing of aeson's Value with attoparsec
LICENSE=	modified-bsd

HASKELL_UNRESTRICT_DEPENDENCIES+=	aeson

.include "../../converters/hs-aeson/buildlink3.mk"
.include "../../textproc/hs-attoparsec/buildlink3.mk"
.include "../../devel/hs-character-ps/buildlink3.mk"
.include "../../math/hs-integer-conversion/buildlink3.mk"
.include "../../devel/hs-primitive/buildlink3.mk"
.include "../../math/hs-scientific/buildlink3.mk"
.include "../../devel/hs-vector/buildlink3.mk"
.include "../../mk/haskell.mk"
.include "../../mk/bsd.pkg.mk"
