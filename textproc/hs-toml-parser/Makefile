# $NetBSD: Makefile,v 1.10 2026/12/31 08:08:46 pho Exp $

DISTNAME=	toml-parser-2.0.2.0
CATEGORIES=	textproc

MAINTAINER=	pkgsrc-users@NetBSD.org
COMMENT=	TOML 1.1.0 parser
LICENSE=	isc

USE_TOOLS+=	alex happy

# HASKELL_UNRESTRICT_DEPENDENCIES can't handle the syntax "dep ^>= {A, B,
# C, ...}". Is it even possible to handle it in sed in the general case...?
SUBST_CLASSES+=		deps
SUBST_STAGE.deps=	post-extract
SUBST_FILES.deps=	toml-parser.cabal
SUBST_MESSAGE.deps=	Relaxing version constraints on dependencies
SUBST_SED.deps+=	-Ee 's/^([[:space:]]+)base[[:space:]]+.+$$/\1base,/g'

.include "../../textproc/hs-prettyprinter/buildlink3.mk"
.include "../../mk/haskell.mk"
.include "../../mk/bsd.pkg.mk"
