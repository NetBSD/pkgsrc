# $NetBSD: Makefile,v 1.4 2026/12/15 21:59:49 markd Exp $

DISTNAME=	xskak
PKGNAME=	tex-${DISTNAME}-1.5
TEXLIVE_REV=	79618

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://ctan.org/pkg/xskak
COMMENT=	Extension to the skak package for chess typesetting
LICENSE=	lppl-1.0

DEPENDS+=	tex-chessboard-[0-9]*:../../print/tex-chessboard
DEPENDS+=	tex-chessfss-[0-9]*:../../print/tex-chessfss
DEPENDS+=	tex-skak>=1.4:../../print/tex-skak
DEPENDS+=	tex-xifthen-[0-9]*:../../devel/tex-xifthen
DEPENDS+=	tex-xkeyval-[0-9]*:../../print/tex-xkeyval

.include "../../print/texlive/package.mk"
.include "../../mk/bsd.pkg.mk"
