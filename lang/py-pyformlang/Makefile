# $NetBSD: Makefile,v 1.14 2026/12/17 06:41:14 adam Exp $

DISTNAME=	pyformlang-1.0.13
PKGNAME=	${PYPKGPREFIX}-${DISTNAME}
CATEGORIES=	lang python
MASTER_SITES=	${MASTER_SITE_PYPI:=p/pyformlang/}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://github.com/Aunsiels/pyformlang
COMMENT=	Python framework for formal grammars
LICENSE=	mit

TOOL_DEPENDS+=	${PYPKGPREFIX}-setuptools>=78:../../devel/py-setuptools
DEPENDS+=	${PYPKGPREFIX}-dot>=0:../../graphics/py-dot
DEPENDS+=	${PYPKGPREFIX}-networkx>=0:../../math/py-networkx
DEPENDS+=	${PYPKGPREFIX}-numpy>=0:../../math/py-numpy

USE_LANGUAGES=	# none

PYTHON_VERSIONS_INCOMPATIBLE=	311

.include "../../lang/python/wheel.mk"
.include "../../mk/bsd.pkg.mk"
