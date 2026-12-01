# $NetBSD: Makefile,v 1.5 2026/12/01 17:01:43 adam Exp $

DISTNAME=	versioneer-0.30
PKGNAME=	${PYPKGPREFIX}-${DISTNAME}
CATEGORIES=	devel python
MASTER_SITES=	${MASTER_SITE_PYPI:=v/versioneer/}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://github.com/python-versioneer/python-versioneer
COMMENT=	Version-string management for VCS-controlled trees
LICENSE=	unlicense

TOOL_DEPENDS+=	${PYPKGPREFIX}-setuptools>=0:../../devel/py-setuptools
TEST_DEPENDS+=	${PYPKGPREFIX}-wheel>=0:../../devel/py-wheel

USE_LANGUAGES=	# none

PY_RENAME_BINARIES=	versioneer

# as of 0.29
# 1 warning, 2 errors

.include "../../lang/python/wheel.mk"
.include "../../mk/bsd.pkg.mk"
