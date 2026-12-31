# $NetBSD: Makefile,v 1.6 2026/12/31 03:29:37 markd Exp $

DISTNAME=	mathalpha
PKGNAME=	tex-${DISTNAME}-1.150
TEXLIVE_REV=	81280

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://ctan.org/pkg/mathalpha
COMMENT=	General package for loading maths alphabets in LaTeX
LICENSE=	lppl-1.3c

TEX_MAP_FILES+=	mathalpha.map

DEPENDS+=	tex-xkeyval-[0-9]*:../../print/tex-xkeyval

.include "../../print/texlive/package.mk"
.include "../../mk/bsd.pkg.mk"
