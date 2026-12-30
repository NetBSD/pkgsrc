# $NetBSD: Makefile,v 1.4 2026/12/30 05:25:10 markd Exp $

DISTNAME=	bigfoot
PKGNAME=	tex-${DISTNAME}-2.1
TEXLIVE_REV=	81690

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://ctan.org/pkg/bigfoot
COMMENT=	Footnotes for critical editions
LICENSE=	gnu-gpl-v2

DEPENDS+=	tex-etex-pkg-[0-9]*:../../print/tex-etex-pkg
DEPENDS+=	tex-ncctools-[0-9]*:../../print/tex-ncctools

.include "../../print/texlive/package.mk"
.include "../../mk/bsd.pkg.mk"
