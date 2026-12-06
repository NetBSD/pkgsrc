# $NetBSD: Makefile,v 1.39 2026/12/06 09:25:19 adam Exp $

DISTNAME=	pikepdf-10.18.4
PKGNAME=	${PYPKGPREFIX}-${DISTNAME}
CATEGORIES=	print python
MASTER_SITES=	${MASTER_SITE_PYPI:=p/pikepdf/}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://github.com/pikepdf/pikepdf
COMMENT=	Read and write PDFs with Python, powered by qpdf
LICENSE=	mpl-2.0

TOOL_DEPENDS+=	${PYPKGPREFIX}-scikit-build-core>=0.10:../../devel/py-scikit-build-core
DEPENDS+=	${PYPKGPREFIX}-Pillow>=10.0.1:../../graphics/py-Pillow
DEPENDS+=	${PYPKGPREFIX}-lxml>=4.8:../../textproc/py-lxml
DEPENDS+=	${PYPKGPREFIX}-packaging>=0:../../devel/py-packaging
# optional dependencies for PDF/A
DEPENDS+=	${PYPKGPREFIX}-jsonschema>=4.18:../../textproc/py-jsonschema
DEPENDS+=	${PYPKGPREFIX}-referencing>=0:../../textproc/py-referencing
DEPENDS+=	${PYPKGPREFIX}-fonttools>=4.40:../../fonts/py-fonttools
TEST_DEPENDS+=	${PYPKGPREFIX}-hypothesis>=6.36:../../devel/py-hypothesis
TEST_DEPENDS+=	${PYPKGPREFIX}-test-cov>=3.0.0:../../devel/py-test-cov
TEST_DEPENDS+=	${PYPKGPREFIX}-test-timeout>=2.1.0:../../devel/py-test-timeout
TEST_DEPENDS+=	${PYPKGPREFIX}-test-xdist>=2.5.0:../../devel/py-test-xdist

USE_CXX_FEATURES=	c++17
USE_LANGUAGES=		c c++
USE_TOOLS+=		cmake pkg-config

# as of 10.18.3, after 'make install'
# 4824 passed, 60 skipped, 1 xfailed, 1 xpassed

PYTHON_VERSIONS_INCOMPATIBLE=	311

.include "../../lang/python/pyversion.mk"

.if ${PYTHON_VERSION} >= 314
SONAME=		abi3t.so
.else
SONAME=		so
.endif
PLIST_SUBST+=	SONAME=${SONAME}

.include "../../devel/py-nanobind/buildlink3.mk"
.include "../../lang/python/wheel.mk"
.include "../../print/qpdf/buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
