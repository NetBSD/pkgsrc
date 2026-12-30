# $NetBSD: Makefile,v 1.10 2026/12/30 06:10:35 markd Exp $

DISTNAME=	changebar
PKGNAME=	tex-${DISTNAME}-3.7g
TEXLIVE_REV=	79719

MAINTAINER=	minskim@NetBSD.org
HOMEPAGE=	https://ctan.org/pkg/changebar
COMMENT=	Generate changebars in LaTeX documents
LICENSE=	lppl-1.3c

DEPENDS+=	tex-graphics-[0-9]*:../../print/tex-graphics
DEPENDS+=	tex-latex-bin>=2010:../../print/tex-latex-bin
DEPENDS+=	tex-xcolor-[0-9]*:../../print/tex-xcolor

.include "../../print/texlive/package.mk"
.include "../../mk/bsd.pkg.mk"
