# $NetBSD: Makefile,v 1.4 2026/12/17 01:32:19 markd Exp $

DISTNAME=	euro
PKGNAME=	tex-${DISTNAME}-1.1
TEXLIVE_REV=	79618

MAINTAINER=	minskim@NetBSD.org
HOMEPAGE=	https://ctan.org/pkg/euro
COMMENT=	Provide Euro values for national currency amounts
LICENSE=	lppl-1.2

DEPENDS+=	tex-fp-[0-9]*:../../math/tex-fp
DEPENDS+=	tex-latex-bin-[0-9]*:../../print/tex-latex-bin

.include "../../print/texlive/package.mk"
.include "../../mk/bsd.pkg.mk"
