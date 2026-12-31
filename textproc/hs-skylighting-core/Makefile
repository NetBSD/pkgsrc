# $NetBSD: Makefile,v 1.23 2026/12/31 02:16:37 pho Exp $

DISTNAME=	skylighting-core-0.16.2
CATEGORIES=	textproc

MAINTAINER=	pkgsrc-users@NetBSD.org
COMMENT=	Syntax highlighting library core
LICENSE=	modified-bsd

CONFIGURE_ARGS+=	-f +executable

HASKELL_UNRESTRICT_DEPENDENCIES+=	fast-xml

# lib:skylighting-core
.include "../../converters/hs-aeson/buildlink3.mk"
.include "../../textproc/hs-case-insensitive/buildlink3.mk"
.include "../../textproc/hs-attoparsec/buildlink3.mk"
.include "../../devel/hs-utf8-string/buildlink3.mk"
.include "../../textproc/hs-fast-xml/buildlink3.mk"
.include "../../devel/hs-safe/buildlink3.mk"
.include "../../converters/hs-base64-bytestring/buildlink3.mk"
.include "../../devel/hs-colour/buildlink3.mk"

# exe:skylighting-extract
.include "../../archivers/hs-zlib/buildlink3.mk"

.include "../../mk/haskell.mk"
.include "../../mk/bsd.pkg.mk"
