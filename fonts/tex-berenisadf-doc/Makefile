# $NetBSD: Makefile,v 1.5 2026/12/30 05:19:03 markd Exp $

DISTNAME=	berenisadf.doc
PKGNAME=	tex-${DISTNAME:S/./-/}-3.0
TEXLIVE_REV=	80371

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://ctan.org/pkg/berenisadf
COMMENT=	Documentation for tex-berenisadf
LICENSE=	lppl-1.3c AND gnu-gpl-v2

# fontforge
CHECK_INTERPRETER_SKIP=	share/texmf-dist/doc/fonts/berenisadf/ff-ybd.pe

.include "../../print/texlive/package.mk"
.include "../../mk/bsd.pkg.mk"
