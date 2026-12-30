# $NetBSD: Makefile,v 1.22 2026/12/30 05:02:25 markd Exp $

DISTNAME=	babel-french
PKGNAME=	tex-${DISTNAME}-4.1c
TEXLIVE_REV=	81040

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://ctan.org/pkg/babel-french
COMMENT=	Babel contributed support for French
LICENSE=	lppl-1.3c

DEPENDS+=	tex-babel>=3.9l:../../print/tex-babel
DEPENDS+=	tex-carlisle-[0-9]*:../../print/tex-carlisle

.include "../../print/texlive/package.mk"
.include "../../mk/bsd.pkg.mk"
