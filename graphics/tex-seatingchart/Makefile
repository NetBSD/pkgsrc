# $NetBSD: Makefile,v 1.2 2027/01/01 02:53:32 markd Exp $

DISTNAME=	seatingchart
PKGNAME=	tex-${DISTNAME}-1.0.0pre1
TEXLIVE_REV=	79764

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://ctan.org/pkg/seatingchart
COMMENT=	Generation of seating charts
LICENSE=	lppl-1.3c

DEPENDS+=	tex-etoolbox-[0-9]*:../../devel/tex-etoolbox
DEPENDS+=	tex-luacode-[0-9]*:../../print/tex-luacode
DEPENDS+=	tex-pgf-[0-9]*:../../print/tex-pgf

.include "../../print/texlive/package.mk"
.include "../../mk/bsd.pkg.mk"
