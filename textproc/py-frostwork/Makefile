# $NetBSD: Makefile,v 1.1 2026/12/12 08:51:08 adam Exp $

DISTNAME=	frostwork-0.2.2
PKGNAME=	${PYPKGPREFIX}-${DISTNAME}
CATEGORIES=	textproc python
MASTER_SITES=	${MASTER_SITE_PYPI:=f/frostwork/}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://github.com/scrapy/frostwork
COMMENT=	Treeless, one-pass HTML extraction
LICENSE=	modified-bsd

DEPENDS+=	${PYPKGPREFIX}-typing-extensions>=4.13:../../devel/py-typing-extensions
TEST_DEPENDS+=	${PYPKGPREFIX}-lxml>=6.1.1:../../textproc/py-lxml
TEST_DEPENDS+=	${PYPKGPREFIX}-parsel>=1.11.0:../../www/py-parsel
# Circular dependency
#TEST_DEPENDS+=	${PYPKGPREFIX}-w3lib>=2.5.0:../../www/py-w3lib

PY_RENAME_BINARIES=	frostwork-audit

.include "cargo-depends.mk"

.include "../../devel/py-maturin/tool.mk"
.include "../../lang/python/wheel.mk"
.include "../../lang/rust/cargo.mk"
.include "../../mk/bsd.pkg.mk"
