# $NetBSD: Makefile,v 1.1 2026/12/29 20:37:13 markd Exp $

DISTNAME=	nameref
PKGNAME=	tex-${DISTNAME}-2.60
TEXLIVE_REV=	80948

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://ctan.org/pkg/nameref
COMMENT=	Make reference to section names, etc
LICENSE=	lppl-1.3c

DEPENDS+=	tex-gettitlestring-[0-9]*:../../print/tex-gettitlestring
DEPENDS+=	tex-refcount-[0-9]*:../../print/tex-refcount

.include "../../print/texlive/package.mk"
.include "../../mk/bsd.pkg.mk"
