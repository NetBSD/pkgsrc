# $NetBSD: Makefile,v 1.1 2026/12/29 20:32:18 markd Exp $

DISTNAME=	backref
PKGNAME=	tex-${DISTNAME}-1.46
TEXLIVE_REV=	80953

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://ctan.org/pkg/backref
COMMENT=	Make hyper-references back from bibliography to citation
LICENSE=	lppl-1.3c

DEPENDS+=	tex-kvoptions-[0-9]*:../../print/tex-kvoptions
DEPENDS+=	tex-kvsetkeys-[0-9]*:../../print/tex-kvsetkeys
DEPENDS+=	tex-rerunfilecheck-[0-9]*:../../print/tex-rerunfilecheck

.include "../../print/texlive/package.mk"
.include "../../mk/bsd.pkg.mk"
