# $NetBSD: Makefile,v 1.5 2026/12/14 13:05:46 adam Exp $

DISTNAME=	jsonpatch-1.49
PKGNAME=	${PYPKGPREFIX}-${DISTNAME}
CATEGORIES=	textproc python
MASTER_SITES=	${MASTER_SITE_PYPI:=j/jsonpatch/}

MAINTAINER=	ryoon@NetBSD.org
HOMEPAGE=	https://github.com/stefankoegl/python-json-patch
COMMENT=	Library to apply JSON Patches according to RFC 6902
LICENSE=	modified-bsd

TOOL_DEPENDS+=	${PYPKGPREFIX}-setuptools>=78:../../devel/py-setuptools
DEPENDS+=	${PYPKGPREFIX}-jsonpointer>=3.8:../../textproc/py-jsonpointer

USE_LANGUAGES=	# none

PY_RENAME_BINARIES=	jsondiff jsonpatch

do-test:
	cd ${WRKSRC} && ${SETENV} ${TEST_ENV} ${PYTHONBIN} -m unittest

.include "../../lang/python/wheel.mk"
.include "../../mk/bsd.pkg.mk"
