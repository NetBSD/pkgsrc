# $NetBSD: Makefile,v 1.64 2026/12/11 11:36:49 fox Exp $

DISTNAME=	glances-5.0.0
PKGNAME=	${PYPKGPREFIX}-${DISTNAME:S/g/G/}
PKGREVISION=	1
CATEGORIES=	sysutils python
MASTER_SITES=	${MASTER_SITE_GITHUB:=nicolargo/}
GITHUB_PROJECT=	glances
GITHUB_TAG=	v${PKGVERSION_NOREV}
DIST_SUBDIR=	${GITHUB_PROJECT}

MAINTAINER=	fox@NetBSD.org
HOMEPAGE=	https://nicolargo.github.io/glances/
COMMENT=	Cross-platform curses-based monitoring tool
LICENSE=	gnu-lgpl-v3

TOOL_DEPENDS+=	${PYPKGPREFIX}-setuptools>=78:../../devel/py-setuptools
DEPENDS+=	${PYPKGPREFIX}-jinja2>=3.1.6:../../textproc/py-jinja2
DEPENDS+=	${PYPKGPREFIX}-psutil>=5.6.7:../../sysutils/py-psutil
DEPENDS+=	${PYPKGPREFIX}-requests>=2.32.4:../../devel/py-requests
DEPENDS+=	${PYPKGPREFIX}-shtab-[0-9]*:../../devel/py-shtab
# Server mode, WebUI and RESTful API (glances -s/-w) are optional.
TEST_DEPENDS+=	${PYPKGPREFIX}-JWT>=2.10.0:../../textproc/py-JWT
TEST_DEPENDS+=	${PYPKGPREFIX}-fastapi>=0.82.0:../../www/py-fastapi
TEST_DEPENDS+=	${PYPKGPREFIX}-msgpack>=1.2.3:../../devel/py-msgpack
TEST_DEPENDS+=	${PYPKGPREFIX}-starlette>=0.49.1:../../www/py-starlette
TEST_DEPENDS+=	${PYPKGPREFIX}-uvicorn-[0-9]*:../../www/py-uvicorn
TEST_DEPENDS+=	${PYPKGPREFIX}-selenium-[0-9]*:../../www/py-selenium
TEST_DEPENDS+=	${PYPKGPREFIX}-test-asyncio-[0-9]*:../../devel/py-test-asyncio

# for testing
ALLOW_NETWORK_ACCESS=	yes
TEST_ENV+=		PYTHONPATH=${WRKSRC}
# as of 5.0.0
# 4199 passed, 522 skipped

USE_LANGUAGES=	# none

SUBST_CLASSES+=		prefix
SUBST_STAGE.prefix=	pre-configure
SUBST_MESSAGE.prefix=	Set correct prefix in setup.py
SUBST_FILES.prefix=	pyproject.toml
SUBST_SED.prefix=	-e 's,share/man,${PKGMANDIR},'

PY_RENAME_BINARIES+=	glances


post-install:
	cd ${DESTDIR}${PREFIX} && \
	${MV} ${PKGMANDIR}/man1/glances.1 ${PKGMANDIR}/man1/glances-${PYVERSSUFFIX}.1 && \
	${MV} share/doc/glances share/doc/glances-${PYVERSSUFFIX}

.include "../../lang/python/batteries-included.mk"
.include "../../lang/python/wheel.mk"
.include "../../mk/bsd.pkg.mk"
