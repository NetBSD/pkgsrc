# $NetBSD: Makefile,v 1.22 2027/01/01 03:11:54 markd Exp $

DISTNAME=	siunitx
PKGNAME=	tex-${DISTNAME}-3.6.8
TEXLIVE_REV=	81391

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://ctan.org/pkg/siunitx
COMMENT=	Comprehensive (SI) units package
LICENSE=	lppl-1.3c

DEPENDS+=	tex-l3kernel-[0-9]*:../../devel/tex-l3kernel
DEPENDS+=	tex-l3packages-[0-9]*:../../devel/tex-l3packages

.include "../../print/texlive/package.mk"
.include "../../mk/bsd.pkg.mk"
