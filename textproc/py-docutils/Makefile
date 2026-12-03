# $NetBSD: Makefile,v 1.73 2026/12/03 12:26:35 adam Exp $

DISTNAME=	docutils-0.23.1
PKGNAME=	${PYPKGPREFIX}-${DISTNAME}
CATEGORIES=	textproc python
MASTER_SITES=	${MASTER_SITE_PYPI:=d/docutils/}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://docutils.sourceforge.io/
COMMENT=	Python tool to generate documents
LICENSE=	public-domain AND 2-clause-bsd

TOOL_DEPENDS+=	${PYPKGPREFIX}-flit_core>=3.11:../../devel/py-flit_core
DEPENDS+=	${PYPKGPREFIX}-pygments>=0:../../textproc/py-pygments

USE_LANGUAGES=	# none

PY_RENAME_BINARIES+=	docutils rst2html rst2html4 rst2html5 rst2latex
PY_RENAME_BINARIES+=	rst2man rst2odt rst2pseudoxml rst2s5 rst2xetex rst2xml

REPLACE_PYTHON+=	docutils/__main__.py
REPLACE_PYTHON+=	docutils/utils/math/math2html.py
REPLACE_PYTHON+=	docutils/utils/smartquotes.py
REPLACE_PYTHON+=	docutils/writers/odf_odt/prepstyles.py
REPLACE_PYTHON+=	docutils/writers/xetex/__init__.py

do-test:
	cd ${WRKSRC} && ${PYTHONBIN} test/alltests.py

.include "../../lang/python/application.mk"
.include "../../lang/python/batteries-included.mk"
.include "../../lang/python/wheel.mk"
.include "../../mk/bsd.pkg.mk"
