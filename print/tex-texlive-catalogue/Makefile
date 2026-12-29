# $NetBSD: Makefile,v 1.1 2026/12/29 04:33:53 markd Exp $

DISTNAME=	texlive-scripts
PKGNAME=	tex-texlive-catalogue-${TEXLIVE_REV}
TEXLIVE_REV=	81740

MAINTAINER=	pkgsrc-users@NetBSD.org
COMMENT=	TeX Live catalogue
LICENSE=	lppl-1.3c


TEXLIVE_IGNORE_PATTERNS=	texmf-dist

INSTALLATION_DIRS+=	share/tlpkg

.include "../../print/texlive/package.mk"

do-install:
	${INSTALL_DATA} ${WRKSRC}/tlpkg/texlive-catalogue-only.tlpdb ${DESTDIR}${PREFIX}/share/tlpkg/

.include "../../mk/bsd.pkg.mk"
