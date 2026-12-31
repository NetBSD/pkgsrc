# $NetBSD: Makefile,v 1.10 2026/12/31 01:57:35 pho Exp $

DISTNAME=	djot-0.1.4.3
CATEGORIES=	textproc

MAINTAINER=	pkgsrc-users@NetBSD.org
COMMENT=	Parser and renderer for djot light markup syntax
LICENSE=	mit

# Don't install the djoths executable. It's merely an example program that
# converts djot to html, which should be unnecessary given that we have
# converters/pandoc.
HASKELL_DISABLE_EXECUTABLES=	djoths

.include "../../textproc/hs-doclayout/buildlink3.mk"
.include "../../mk/haskell.mk"
.include "../../mk/bsd.pkg.mk"
