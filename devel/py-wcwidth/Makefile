# $NetBSD: Makefile,v 1.38 2026/12/06 09:10:19 adam Exp $

DISTNAME=	wcwidth-0.9.6
PKGNAME=	${PYPKGPREFIX}-${DISTNAME}
CATEGORIES=	devel python
MASTER_SITES=	${MASTER_SITE_PYPI:=w/wcwidth/}

MAINTAINER=	kamelderouiche@yahoo.com
HOMEPAGE=	https://github.com/jquast/wcwidth
COMMENT=	Measures number of Terminal column cells of wide-character codes
LICENSE=	mit

TOOL_DEPENDS+=	${PYPKGPREFIX}-setuptools>=84.2:../../devel/py-setuptools
TEST_DEPENDS+=	${PYPKGPREFIX}-test-cov>=0:../../devel/py-test-cov

# Follow upstream (see tox.ini) and provide the extension in-place for testing.
do-test:
	cd ${WRKSRC} && \
		${SETENV} ${TEST_ENV} ${PYTHONBIN} setup.py build_ext --inplace
	cd ${WRKSRC} && \
		${SETENV} ${TEST_ENV} pytest-${PYVERSSUFFIX}

.include "../../lang/python/wheel.mk"
.include "../../mk/bsd.pkg.mk"
