# $NetBSD: Makefile,v 1.4 2026/12/16 22:12:46 markd Exp $

DISTNAME=	phaistos.doc
PKGNAME=	tex-${DISTNAME:S/./-/}-1.0
TEXLIVE_REV=	79618

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://ctan.org/pkg/phaistos
COMMENT=	Documentation for tex-phaistos
LICENSE=	lppl-1.0

REPLACE_PERL+=			doc/fonts/phaistos/getglyphs
CHECK_INTERPRETER_SKIP+=	share/texmf-dist/doc/fonts/phaistos/getglyphs

.include "../../print/texlive/package.mk"
.include "../../mk/bsd.pkg.mk"
