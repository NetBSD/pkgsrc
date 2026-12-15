# $NetBSD: Makefile,v 1.130 2026/12/15 17:52:44 wiz Exp $
#
# Changes: https://github.com/pylint-dev/pylint/releases

DISTNAME=	pylint-4.2.0
PKGNAME=	${PYPKGPREFIX}-${DISTNAME}
CATEGORIES=	devel python
MASTER_SITES=	${MASTER_SITE_PYPI:=p/pylint/}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://www.pylint.org/
COMMENT=	Python source code analyzer
LICENSE=	gnu-gpl-v2

TOOL_DEPENDS+=	${PYPKGPREFIX}-setuptools>=78:../../devel/py-setuptools
DEPENDS+=	${PYPKGPREFIX}-astroid>=4.4.1:../../devel/py-astroid
DEPENDS+=	${PYPKGPREFIX}-dill>=0.3.7:../../textproc/py-dill
DEPENDS+=	${PYPKGPREFIX}-isort>=5:../../devel/py-isort
DEPENDS+=	${PYPKGPREFIX}-mccabe>=0.6:../../devel/py-mccabe
DEPENDS+=	${PYPKGPREFIX}-platformdirs>=2.2:../../misc/py-platformdirs
DEPENDS+=	${PYPKGPREFIX}-tomlkit>=0.10.1:../../textproc/py-tomlkit
TEST_DEPENDS+=	${PYPKGPREFIX}-gitpython>=3:../../devel/py-gitpython
TEST_DEPENDS+=	${PYPKGPREFIX}-test-benchmark>=0:../../devel/py-test-benchmark
TEST_DEPENDS+=	${PYPKGPREFIX}-test-codspeed>=5.0.4:../../devel/py-test-codspeed
TEST_DEPENDS+=	${PYPKGPREFIX}-test-remaster>=0:../../devel/py-test-remaster
TEST_DEPENDS+=	${PYPKGPREFIX}-test-timeout>=2.4:../../devel/py-test-timeout
TEST_DEPENDS+=	${PYPKGPREFIX}-requests>=0:../../devel/py-requests
TEST_DEPENDS+=	${PYPKGPREFIX}-typing-extensions>=0:../../devel/py-typing-extensions

USE_LANGUAGES=	# none

PY_RENAME_BINARIES=	pylint pylint-config pyreverse symilar

TEST_ENV+=	PYTHONPATH=${WRKSRC}

# as of 4.2.0
# 2525 passed, 307 skipped, 5 xfailed

.include "../../lang/python/wheel.mk"
.include "../../mk/bsd.pkg.mk"
