# $NetBSD: Makefile,v 1.1 2026/12/31 08:59:09 pho Exp $

DISTNAME=	asciidoc-0.1.1.1
CATEGORIES=	textproc

MAINTAINER=	pkgsrc-users@NetBSD.org
COMMENT=	AsciiDoc parser
LICENSE=	modified-bsd

# Don't build nor install the example program "hasciidoc". It's not useful
# other than for debugging the library itself.
HASKELL_DISABLE_EXECUTABLES=	hasciidoc

.include "../../textproc/hs-tagsoup/buildlink3.mk"
.include "../../converters/hs-aeson/buildlink3.mk"
.include "../../mk/haskell.mk"
.include "../../mk/bsd.pkg.mk"
