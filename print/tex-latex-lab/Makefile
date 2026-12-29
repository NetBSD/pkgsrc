# $NetBSD: Makefile,v 1.7 2026/12/29 21:02:49 markd Exp $

DISTNAME=	latex-lab
PKGNAME=	tex-${DISTNAME}-20261101
TEXLIVE_REV=	80868

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://ctan.org/pkg/latex-lab
COMMENT=	LaTeX laboratory
LICENSE=	lppl-1.3c

DEPENDS+=	tex-amsmath-[0-9]*:../../print/tex-amsmath
DEPENDS+=	tex-bigfoot-[0-9]*:../../print/tex-bigfoot
DEPENDS+=	tex-etoolbox-[0-9]*:../../devel/tex-etoolbox
DEPENDS+=	tex-hyperref-[0-9]*:../../print/tex-hyperref
DEPENDS+=	tex-luamml-[0-9]*:../../print/tex-luamml
DEPENDS+=	tex-pdfmanagement-[0-9]*:../../print/tex-pdfmanagement
DEPENDS+=	tex-tagpdf-[0-9]*:../../print/tex-tagpdf

.include "../../print/texlive/package.mk"
.include "../../mk/bsd.pkg.mk"
