# $NetBSD: Makefile,v 1.4 2026/12/29 21:29:51 markd Exp $

DISTNAME=	bookmark
PKGNAME=	tex-${DISTNAME}-1.33
TEXLIVE_REV=	80800

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://ctan.org/pkg/bookmark
COMMENT=	New bookmark (outline) organization for hyperref
LICENSE=	lppl-1.3c

DEPENDS+=	tex-atenddvi-[0-9]*:../../print/tex-atenddvi
DEPENDS+=	tex-atveryend-[0-9]*:../../print/tex-atveryend
DEPENDS+=	tex-auxhook-[0-9]*:../../print/tex-auxhook

.include "../../print/texlive/package.mk"
.include "../../mk/bsd.pkg.mk"
