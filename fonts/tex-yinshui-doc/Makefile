# $NetBSD: Makefile,v 1.1 2027/01/01 10:17:03 markd Exp $

DISTNAME=	yinshui.doc
PKGNAME=	tex-${DISTNAME:S/./-/}-0.150
TEXLIVE_REV=	81558

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://ctan.org/pkg/yinshui
COMMENT=	Documentation for tex-yinshui
LICENSE=	ofl-v1.1 AND apache-2.0

CHECK_INTERPRETER_SKIP+=	share/texmf-dist/doc/fonts/yinshui/build.py

.include "../../print/texlive/package.mk"
.include "../../mk/bsd.pkg.mk"
