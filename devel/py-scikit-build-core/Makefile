# $NetBSD: Makefile,v 1.34 2026/12/27 15:07:29 wiz Exp $

DISTNAME=	scikit_build_core-1.2.1
PKGNAME=	${PYPKGPREFIX}-${DISTNAME:S/_/-/g}
CATEGORIES=	devel python
MASTER_SITES=	${MASTER_SITE_PYPI:=s/scikit-build-core/}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://github.com/scikit-build/scikit-build-core
COMMENT=	Build backend for CMake based projects
LICENSE=	apache-2.0

EXTRACT_USING=	bsdtar

TOOL_DEPENDS+=	${PYPKGPREFIX}-hatch-vcs>=0.4:../../devel/py-hatch-vcs
TOOL_DEPENDS+=	${PYPKGPREFIX}-hatchling>=1.24:../../devel/py-hatchling
DEPENDS+=	${PYPKGPREFIX}-packaging>=23.2:../../devel/py-packaging
DEPENDS+=	${PYPKGPREFIX}-pathspec>=0.12.0:../../devel/py-pathspec
TEST_DEPENDS+=	cmake>=0:../../devel/cmake
TEST_DEPENDS+=	ninja-build>=0:../../devel/ninja-build
TEST_DEPENDS+=	${PYPKGPREFIX}-build>=0.8:../../devel/py-build
TEST_DEPENDS+=	${PYPKGPREFIX}-cattrs>=22.2.0:../../devel/py-cattrs
TEST_DEPENDS+=	${PYPKGPREFIX}-pip>=24.1:../../devel/py-pip
# pybind11 uses this for building itself, so we can't depend on it
#TEST_DEPENDS+=	${PYPKGPREFIX}-pybind11>=2.11:../../devel/py-pybind11
TEST_DEPENDS+=	${PYPKGPREFIX}-setuptools>=66.1:../../devel/py-setuptools
TEST_DEPENDS+=	${PYPKGPREFIX}-test-subprocess>=1.5:../../devel/py-test-subprocess
TEST_DEPENDS+=	${PYPKGPREFIX}-test-xdist>=3.1:../../devel/py-test-xdist
TEST_DEPENDS+=	${PYPKGPREFIX}-virtualenv>=20.20:../../devel/py-virtualenv
TEST_DEPENDS+=	${PYPKGPREFIX}-wheel>=0.40:../../devel/py-wheel

# only needed for tests
USE_LANGUAGES=	c c++

.if make(test)
ALLOW_NETWORK_ACCESS=	yes
.endif

# as of 1.2.1
# 1304 passed, 92 skipped, 18 warnings

# The test suite builds CMake projects in temporary directories. cwrappers
# drop -I flags pointing outside of protected directories like ${WRKDIR},
# which breaks those builds, so keep test files inside ${WRKDIR}.
TEST_ENV+=		TMPDIR=${WRKDIR}/pytest-tmp
pre-test:
	${MKDIR} ${WRKDIR}/pytest-tmp

PY_RENAME_BINARIES+=	scikit-build scikit-build-core

.include "../../lang/python/wheel.mk"
.include "../../mk/bsd.pkg.mk"
