# $NetBSD: Makefile,v 1.1 2026/12/29 05:00:30 markd Exp $

DISTNAME=	luacjk
PKGNAME=	tex-${DISTNAME}-0.2.1
TEXLIVE_REV=	81617

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://ctan.org/pkg/luacjk
COMMENT=	LuaTEX CJK typesetting package
LICENSE=	lppl-1.3c

DEPENDS+=	tex-l3kernel-[0-9]*:../../devel/tex-l3kernel
DEPENDS+=	tex-listings-[0-9]*:../../print/tex-listings

.include "../../print/texlive/package.mk"
.include "../../mk/bsd.pkg.mk"
