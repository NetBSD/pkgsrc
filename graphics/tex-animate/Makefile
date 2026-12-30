# $NetBSD: Makefile,v 1.22 2026/12/30 04:24:17 markd Exp $

DISTNAME=	animate
PKGNAME=	tex-${DISTNAME}-20241014
PKGREVISION=	1
TEXLIVE_REV=	81690

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://ctan.org/pkg/animate
COMMENT=	Create PDF and SVG animations from graphics files and inline graphics
LICENSE=	lppl-1.3c

DEPENDS+=	tex-iftex-[0-9]*:../../print/tex-iftex
DEPENDS+=	tex-media9-[0-9]*:../../print/tex-media9
DEPENDS+=	tex-ocgx2-[0-9]*:../../print/tex-ocgx2
DEPENDS+=	tex-xkeyval-[0-9]*:../../print/tex-xkeyval

.include "../../print/texlive/package.mk"
.include "../../mk/bsd.pkg.mk"
