# $NetBSD: Makefile,v 1.6 2026/12/16 21:15:10 markd Exp $

DISTNAME=	texmate
PKGNAME=	tex-${DISTNAME}-2
PKGREVISION=	1
TEXLIVE_REV=	79618

MAINTAINER=	minskim@NetBSD.org
HOMEPAGE=	https://ctan.org/pkg/texmate
COMMENT=	Comprehensive chess annotation in LaTeX
LICENSE=	lppl-1.0

DEPENDS+=	tex-amsfonts-[0-9]*:../../fonts/tex-amsfonts
DEPENDS+=	tex-chessfss-[0-9]*:../../print/tex-chessfss
DEPENDS+=	tex-skak-[0-9]*:../../print/tex-skak

.include "../../print/texlive/package.mk"
.include "../../mk/bsd.pkg.mk"
