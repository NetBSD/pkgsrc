# $NetBSD: Makefile,v 1.5 2026/12/30 06:53:47 markd Exp $

DISTNAME=	continue
PKGNAME=	tex-${DISTNAME}-0.2a
TEXLIVE_REV=	80545

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://ctan.org/pkg/continue
COMMENT=	Prints continuation marks on pages of multipage documents
LICENSE=	lppl-1.3c

DEPENDS+=	tex-atbegshi-[0-9]*:../../print/tex-atbegshi
DEPENDS+=	tex-zref-[0-9]*:../../print/tex-zref

.include "../../print/texlive/package.mk"
.include "../../mk/bsd.pkg.mk"
