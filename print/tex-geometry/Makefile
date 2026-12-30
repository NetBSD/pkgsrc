# $NetBSD: Makefile,v 1.12 2026/12/30 22:19:33 markd Exp $

DISTNAME=	geometry
PKGNAME=	tex-${DISTNAME}-6.3a
TEXLIVE_REV=	81301

MAINTAINER=	minskim@NetBSD.org
HOMEPAGE=	https://ctan.org/pkg/geometry
COMMENT=	Flexible and complete interface to document dimensions
LICENSE=	lppl-1.3c

DEPENDS+=	tex-graphics-[0-9]*:../../print/tex-graphics
DEPENDS+=	tex-iftex-[0-9]*:../../print/tex-iftex

.include "../../print/texlive/package.mk"
.include "../../mk/bsd.pkg.mk"
