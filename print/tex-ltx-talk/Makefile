# $NetBSD: Makefile,v 1.3 2026/12/31 02:21:41 markd Exp $

DISTNAME=	ltx-talk
PKGNAME=	tex-${DISTNAME}-0.6.17
TEXLIVE_REV=	81594

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://ctan.org/pkg/ltx-talk
COMMENT=	Class for typesetting (accessible) presentations
LICENSE=	lppl-1.3c

DEPENDS+=	tex-amsmath-[0-9]*:../../print/tex-amsmath
DEPENDS+=	tex-graphics-[0-9]*:../../print/tex-graphics
DEPENDS+=	tex-hyperref-[0-9]*:../../print/tex-hyperref
DEPENDS+=	tex-xcolor-[0-9]*:../../print/tex-xcolor

.include "../../print/texlive/package.mk"
.include "../../mk/bsd.pkg.mk"
