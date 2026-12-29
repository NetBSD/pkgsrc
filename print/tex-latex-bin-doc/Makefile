# $NetBSD: Makefile,v 1.12 2026/12/29 21:39:01 markd Exp $

DISTNAME=	latex-bin.doc
PKGNAME=	tex-${DISTNAME:S/./-/}-2026.80015
TEXLIVE_REV=	80015

MAINTAINER=	minskim@NetBSD.org
COMMENT=	Documentation for tex-latex-bin

TEXLIVE_IGNORE_PATTERNS=	texmf-dist/doc/man/man1/latex.1
TEXLIVE_IGNORE_PATTERNS+=	texmf-dist/doc/man/man1/pdflatex.1

.include "../../print/texlive/package.mk"
.include "../../mk/bsd.pkg.mk"
