# $NetBSD: Makefile,v 1.9 2026/12/16 21:15:56 markd Exp $

DISTNAME=	tipa
PKGNAME=	tex-${DISTNAME}-1.3pl29349
PKGREVISION=	1
TEXLIVE_REV=	79618

MAINTAINER=	minskim@NetBSD.org
HOMEPAGE=	https://ctan.org/pkg/tipa
COMMENT=	Fonts and macros for IPA phonetics characters
LICENSE=	lppl-1.2

DEPENDS+=	tex-latex-[0-9]*:../../print/tex-latex

TEX_MIXEDMAP_FILES+=	tipa.map

.include "../../print/texlive/package.mk"
.include "../../mk/bsd.pkg.mk"
