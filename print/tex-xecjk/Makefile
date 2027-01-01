# $NetBSD: Makefile,v 1.4 2027/01/01 10:23:34 markd Exp $

DISTNAME=	xecjk
PKGNAME=	tex-${DISTNAME}-3.11.0
TEXLIVE_REV=	81597

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://ctan.org/pkg/xecjk
COMMENT=	Typeset CJK in XeLaTeX
LICENSE=	lppl-1.3c

DEPENDS+=	tex-ctex-[0-9]*:../../print/tex-ctex
DEPENDS+=	tex-fontspec-[0-9]*:../../fonts/tex-fontspec
DEPENDS+=	tex-l3kernel-[0-9]*:../../devel/tex-l3kernel
DEPENDS+=	tex-l3packages-[0-9]*:../../devel/tex-l3packages
DEPENDS+=	tex-yinshui-[0-9]*:../../fonts/tex-yinshui

.include "../../print/texlive/package.mk"
.include "../../mk/bsd.pkg.mk"
