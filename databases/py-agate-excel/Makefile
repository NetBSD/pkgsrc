# $NetBSD: Makefile,v 1.8 2026/12/09 09:05:18 adam Exp $

DISTNAME=	agate_excel-0.4.3
PKGNAME=	${PYPKGPREFIX}-${DISTNAME:S/_/-/}
CATEGORIES=	databases python
MASTER_SITES=	${MASTER_SITE_PYPI:=a/agate-excel/}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://agate-excel.readthedocs.io/
COMMENT=	EXCEL read/write support to agate
LICENSE=	mit

TOOL_DEPENDS+=	${PYPKGPREFIX}-setuptools>=78:../../devel/py-setuptools
DEPENDS+=	${PYPKGPREFIX}-agate>=1.5.0:../../devel/py-agate
DEPENDS+=	${PYPKGPREFIX}-olefile>=0:../../devel/py-olefile
DEPENDS+=	${PYPKGPREFIX}-openpyxl>=2.3.0:../../textproc/py-openpyxl
DEPENDS+=	${PYPKGPREFIX}-xlrd>=0.9.4:../../textproc/py-xlrd
TEST_DEPENDS+=	${PYPKGPREFIX}-test-cov>=0:../../devel/py-test-cov

USE_LANGUAGES=	# none

PYTHON_VERSIONS_INCOMPATIBLE=	311

.include "../../lang/python/wheel.mk"
.include "../../mk/bsd.pkg.mk"
