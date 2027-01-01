# $NetBSD: Makefile,v 1.4 2027/01/01 05:35:57 markd Exp $

DISTNAME=	transparent
PKGNAME=	tex-${DISTNAME}-1.7
TEXLIVE_REV=	81234

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://ctan.org/pkg/transparent
COMMENT=	Using a color stack for transparency with pdfTeX
LICENSE=	lppl-1.3c

DEPENDS+=	tex-iftex-[0-9]*:../../print/tex-iftex
DEPENDS+=	tex-auxhook-[0-9]*:../../print/tex-auxhook

.include "../../print/texlive/package.mk"
.include "../../mk/bsd.pkg.mk"
