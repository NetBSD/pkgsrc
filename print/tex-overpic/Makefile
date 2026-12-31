# $NetBSD: Makefile,v 1.12 2026/12/31 22:35:32 markd Exp $

DISTNAME=	overpic
PKGNAME=	tex-${DISTNAME}-2.3
TEXLIVE_REV=	79813

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://ctan.org/pkg/overpic
COMMENT=	Combine LaTeX commands over included graphics
LICENSE=	lppl-1.3c

DEPENDS+=	tex-graphics-[0-9]*:../../print/tex-graphics
DEPENDS+=	tex-eepic-[0-9]*:../../graphics/tex-eepic

.include "../../print/texlive/package.mk"
.include "../../mk/bsd.pkg.mk"
