# $NetBSD: Makefile,v 1.60 2026/11/29 17:24:05 fox Exp $

DISTNAME=	glances-4.5.9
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
DEPENDS+=	${PYPKGPREFIX}-defusedxml-[0-9]*:../../textproc/py-defusedxml
DEPENDS+=	${PYPKGPREFIX}-packaging-[0-9]*:../../devel/py-packaging
DEPENDS+=	${PYPKGPREFIX}-psutil>=5.6.7:../../sysutils/py-psutil
DEPENDS+=	${PYPKGPREFIX}-jinja2>=3.1.6:../../textproc/py-jinja2
# optional
DEPENDS+=	${PYPKGPREFIX}-orjson>=0:../../textproc/py-orjson
TEST_DEPENDS+=	${PYPKGPREFIX}-requests-[0-9]*:../../devel/py-requests
TEST_DEPENDS+=	${PYPKGPREFIX}-selenium-[0-9]*:../../www/py-selenium
# DEPENDS for WebUI/RestFull API
TEST_DEPENDS+=	${PYPKGPREFIX}-fastapi>=0.82.0:../../www/py-fastapi
TEST_DEPENDS+=	${PYPKGPREFIX}-uvicorn-[0-9]*:../../www/py-uvicorn

# for testing
ALLOW_NETWORK_ACCESS=	yes
TEST_ENV+=		PYTHONPATH=${WRKSRC}
# as of 4.5.9
# 22 failed, 1011 passed, 40 skipped

USE_LANGUAGES=	# none

SUBST_CLASSES+=		prefix
SUBST_STAGE.prefix=	pre-configure
SUBST_MESSAGE.prefix=	Set correct prefix in setup.py
SUBST_FILES.prefix=	pyproject.toml
SUBST_SED.prefix=	-e 's,share/man,${PKGMANDIR},'

PY_RENAME_BINARIES+=	glances

post-extract:
	# Keep the prebuilt WebUI (public, templates), which the web server
	# needs at startup; remove the nodejs sources it was built from.
	cd ${WRKSRC}/glances/outputs && \
	${MV} static static.orig && ${MKDIR} static && \
	${MV} static.orig/public static.orig/templates static && \
	${RM} -fr static.orig

post-install:
	cd ${DESTDIR}${PREFIX} && \
	${MV} ${PKGMANDIR}/man1/glances.1 ${PKGMANDIR}/man1/glances-${PYVERSSUFFIX}.1 && \
	${MV} share/doc/glances share/doc/glances-${PYVERSSUFFIX}

.include "../../lang/python/batteries-included.mk"
.include "../../lang/python/wheel.mk"
.include "../../mk/bsd.pkg.mk"
