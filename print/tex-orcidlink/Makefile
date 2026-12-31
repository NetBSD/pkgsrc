# $NetBSD: Makefile,v 1.4 2026/12/31 22:31:22 markd Exp $

DISTNAME=	orcidlink
PKGNAME=	tex-${DISTNAME}-1.1.1
TEXLIVE_REV=	78657

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://ctan.org/pkg/orcidlink
COMMENT=	Insert hyperlinked ORCiD logo
LICENSE=	lppl-1.3c

DEPENDS+=	tex-etoolbox-[0-9]*:../../devel/tex-etoolbox
DEPENDS+=	tex-hyperref-[0-9]*:../../print/tex-hyperref
DEPENDS+=	tex-pgf-[0-9]*:../../print/tex-pgf

.include "../../print/texlive/package.mk"
.include "../../mk/bsd.pkg.mk"
