# $NetBSD: Makefile,v 1.12 2026/12/31 08:32:12 pho Exp $

DISTNAME=	typst-0.12.3
CATEGORIES=	textproc
DIST_SUBDIR=	hs-typst # So that it won't conflict with textproc/typst

MAINTAINER=	pkgsrc-users@NetBSD.org
COMMENT=	Parsing and evaluating typst syntax
LICENSE=	modified-bsd

HASKELL_UNRESTRICT_DEPENDENCIES+=	fast-xml

.include "../../textproc/hs-typst-symbols/buildlink3.mk"
.include "../../devel/hs-vector/buildlink3.mk"
.include "../../devel/hs-ordered-containers/buildlink3.mk"
.include "../../textproc/hs-cassava/buildlink3.mk"
.include "../../converters/hs-aeson/buildlink3.mk"
.include "../../math/hs-scientific/buildlink3.mk"
.include "../../textproc/hs-fast-xml/buildlink3.mk"
.include "../../textproc/hs-yamlet/buildlink3.mk"
.include "../../textproc/hs-toml-parser/buildlink3.mk"
.include "../../textproc/hs-regex-tdfa/buildlink3.mk"
.include "../../math/hs-erf/buildlink3.mk"
.include "../../mk/haskell.mk"
.include "../../mk/bsd.pkg.mk"
