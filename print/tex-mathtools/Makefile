# $NetBSD: Makefile,v 1.17 2026/12/31 03:37:08 markd Exp $

DISTNAME=	mathtools
PKGNAME=	tex-${DISTNAME}-1.32
TEXLIVE_REV=	81118

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://ctan.org/pkg/mathtools
COMMENT=	Mathematical tools to use with amsmath
LICENSE=	lppl-1.3c

DEPENDS+=	tex-amsmath-[0-9]*:../../print/tex-amsmath
DEPENDS+=	tex-tools-[0-9]*:../../print/tex-tools

.include "../../print/texlive/package.mk"
.include "../../mk/bsd.pkg.mk"
