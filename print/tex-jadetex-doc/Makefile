# $NetBSD: Makefile,v 1.6 2026/12/29 21:34:37 markd Exp $

DISTNAME=	jadetex.doc
PKGNAME=	tex-${DISTNAME:S/./-/}-3.14
TEXLIVE_REV=	80015

MAINTAINER=	minskim@NetBSD.org
HOMEPAGE=	https://ctan.org/pkg/jadetex
COMMENT=	Documentation for tex-jadetex
LICENSE=	mit

TEX_TEXMF_DIRS=	${PREFIX}/share/texmf-dist

.include "../../print/texlive/package.mk"
.include "../../mk/bsd.pkg.mk"
