# $NetBSD: Makefile,v 1.13 2026/12/30 09:38:37 markd Exp $

DISTNAME=	datatool
PKGNAME=	tex-${DISTNAME}-3.4.5
TEXLIVE_REV=	80133

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://ctan.org/pkg/datatool
COMMENT=	Tools to load and manipulate data
LICENSE=	lppl-1.3c

DEPENDS+=	tex-fp-[0-9]*:../../math/tex-fp
DEPENDS+=	tex-substr-[0-9]*:../../print/tex-substr
DEPENDS+=	tex-xfor-[0-9]*:../../print/tex-xfor
DEPENDS+=	tex-xkeyval-[0-9]*:../../print/tex-xkeyval

.include "../../print/texlive/package.mk"
.include "../../mk/bsd.pkg.mk"
