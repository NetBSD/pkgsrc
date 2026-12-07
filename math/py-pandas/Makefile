# $NetBSD: Makefile,v 1.74 2026/12/07 11:03:02 adam Exp $

DISTNAME=	pandas-3.1.2
PKGNAME=	${PYPKGPREFIX}-${DISTNAME}
CATEGORIES=	math graphics python
MASTER_SITES=	${MASTER_SITE_PYPI:=p/pandas/}

MAINTAINER=	bad@NetBSD.org
HOMEPAGE=	https://pandas.pydata.org/
COMMENT=	Python Data Analysis Library
LICENSE=	modified-bsd

TOOL_DEPENDS+=	meson>=1.2.3:../../devel/meson
TOOL_DEPENDS+=	${PYPKGPREFIX}-cython>=3.1.0:../../devel/py-cython
TOOL_DEPENDS+=	${PYPKGPREFIX}-meson_python>=0.19.0:../../devel/py-meson_python
TOOL_DEPENDS+=	${PYPKGPREFIX}-versioneer>=0:../../devel/py-versioneer
DEPENDS+=	${PYPKGPREFIX}-dateutil>=2.9.0:../../time/py-dateutil
# timezone
DEPENDS+=	${PYPKGPREFIX}-pytz>=2020.1:../../time/py-pytz
TEST_DEPENDS+=	${PYPKGPREFIX}-test-xdist>=3.6.1:../../devel/py-test-xdist

USE_CXX_FEATURES=	c++11
USE_LANGUAGES=		c c++
USE_TOOLS+=		pkg-config

# __has_builtin
GCC_REQD+=		10

REPLACE_PYTHON+=	generate_version.py

PYTHON_VERSIONS_INCOMPATIBLE=	311

# This would otherwise be installed, causing PLIST mismatch
pre-configure:
	cd ${WRKSRC} && ${RM} -f pandas/_libs/window/aggregations.pyx.orig

.include "../../lang/python/application.mk"
.include "../../lang/python/batteries-included.mk"
.include "../../lang/python/wheel.mk"
BUILDLINK_API_DEPENDS.py-numpy+= ${PYPKGPREFIX}-numpy>=2.3.3
.include "../../math/py-numpy/buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
