# $NetBSD: Makefile,v 1.4 2026/12/16 22:13:40 markd Exp $

DISTNAME=	psgo
PKGNAME=	tex-${DISTNAME}-0.17
TEXLIVE_REV=	79618

MAINTAINER=	minskim@NetBSD.org
HOMEPAGE=	https://ctan.org/pkg/psgo
COMMENT=	Typeset go diagrams with PSTricks
LICENSE=	lppl-1.2

DEPENDS+=	tex-latex-[0-9]*:../../print/tex-latex
DEPENDS+=	tex-pst-node-[0-9]*:../../graphics/tex-pst-node
DEPENDS+=	tex-pstricks-[0-9]*:../../graphics/tex-pstricks
DEPENDS+=	tex-tools-[0-9]*:../../print/tex-tools

.include "../../print/texlive/package.mk"
.include "../../mk/bsd.pkg.mk"
