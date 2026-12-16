# $NetBSD: Makefile,v 1.8 2026/12/16 22:43:04 markd Exp $

DISTNAME=	natbib
PKGNAME=	tex-${DISTNAME}-8.31b
TEXLIVE_REV=	79618

MAINTAINER=	minskim@NetBSD.org
HOMEPAGE=	https://ctan.org/pkg/natbib
COMMENT=	Flexible bibliography support for BibTeX
LICENSE=	lppl-1.0

DEPENDS+=	tex-latex-bin-[0-9]*:../../print/tex-latex-bin
DEPENDS+=	web2c-[0-9]*:../../print/web2c

.include "../../print/texlive/package.mk"
.include "../../mk/bsd.pkg.mk"
