# $NetBSD: Makefile,v 1.118 2026/12/06 14:48:20 wiz Exp $

DISTNAME=	astroid-4.4.1
PKGNAME=	${PYPKGPREFIX}-${DISTNAME}
CATEGORIES=	devel python
MASTER_SITES=	${MASTER_SITE_PYPI:=a/astroid/}

MAINTAINER=	kamel.derouiche@gmail.com
HOMEPAGE=	https://github.com/pylint-dev/astroid
COMMENT=	Rebuild a new abstract syntax tree from Python's ast
LICENSE=	gnu-lgpl-v2.1

TOOL_DEPENDS+=	${PYPKGPREFIX}-setuptools>=78:../../devel/py-setuptools
TEST_DEPENDS+=	${PYPKGPREFIX}-mypy>=0:../../lang/py-mypy

USE_LANGUAGES=	# none

# as of 4.4.1
# 1 failed, 2754 passed, 131 skipped, 15 xfailed

.include "../../lang/python/wheel.mk"
.include "../../mk/bsd.pkg.mk"
