# $NetBSD: Makefile,v 1.14 2026/12/17 17:08:50 adam Exp $

R_PKGNAME=	gert
R_PKGVER=	2.3.1
PKGREVISION=	4
CATEGORIES=	devel

MAINTAINER=	pkgsrc-users@NetBSD.org
COMMENT=	Simple Git Client for R
LICENSE=	mit	# + file LICENSE

DEPENDS+=	R-askpass>=1.1:../../security/R-askpass
DEPENDS+=	R-credentials>=1.2.1:../../security/R-credentials
DEPENDS+=	R-openssl>=2.0.3:../../security/R-openssl
DEPENDS+=	R-rstudioapi>=0.11:../../math/R-rstudioapi
DEPENDS+=	R-zip>=2.1.0:../../archivers/R-zip

TEST_DEPENDS+=	R-askpass-[0-9]*:../../security/R-askpass
TEST_DEPENDS+=	R-credentials-[0-9]*:../../security/R-credentials
TEST_DEPENDS+=	R-openssl-[0-9]*:../../security/R-openssl
TEST_DEPENDS+=	R-rmarkdown-[0-9]*:../../textproc/R-rmarkdown
TEST_DEPENDS+=	R-rstudioapi-[0-9]*:../../math/R-rstudioapi
TEST_DEPENDS+=	R-spelling-[0-9]*:../../textproc/R-spelling
TEST_DEPENDS+=	R-sys-[0-9]*:../../sysutils/R-sys
TEST_DEPENDS+=	R-testthat-[0-9]*:../../devel/R-testthat
TEST_DEPENDS+=	R-zip-[0-9]*:../../archivers/R-zip
TEST_DEPENDS+=	tex-latex-bin-[0-9]*:../../print/tex-latex-bin
TEST_DEPENDS+=	tex-url-[0-9]*:../../print/tex-url
TEST_DEPENDS+=	tex-inconsolata-[0-9]*:../../fonts/tex-inconsolata
TEST_DEPENDS+=	tex-xkeyval-[0-9]*:../../print/tex-xkeyval
TEST_DEPENDS+=	tex-ec-[0-9]*:../../fonts/tex-ec

USE_LANGUAGES=	c

.include "../../math/R/Makefile.extension"
.include "../../devel/libgit2/buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
