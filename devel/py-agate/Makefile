# $NetBSD: Makefile,v 1.4 2026/12/09 08:59:53 adam Exp $

DISTNAME=	agate-1.14.2
PKGNAME=	${PYPKGPREFIX}-${DISTNAME}
CATEGORIES=	devel python
MASTER_SITES=	${MASTER_SITE_PYPI:=a/agate/}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://agate.readthedocs.io/
COMMENT=	Python data analysis library that is optimized for humans
LICENSE=	mit

TOOL_DEPENDS+=	${PYPKGPREFIX}-setuptools>=78:../../devel/py-setuptools
DEPENDS+=	${PYPKGPREFIX}-babel>=2.0:../../devel/py-babel
DEPENDS+=	${PYPKGPREFIX}-isodate>=0.5.4:../../time/py-isodate
DEPENDS+=	${PYPKGPREFIX}-leather>=0.3.2:../../graphics/py-leather
DEPENDS+=	${PYPKGPREFIX}-parsedatetime>=2.6:../../time/py-parsedatetime
DEPENDS+=	${PYPKGPREFIX}-pytimeparse>=1.1.5:../../time/py-pytimeparse
DEPENDS+=	${PYPKGPREFIX}-slugify>=1.2.1:../../devel/py-slugify
TEST_DEPENDS+=	${PYPKGPREFIX}-cssselect>=0.9.1:../../textproc/py-cssselect
TEST_DEPENDS+=	${PYPKGPREFIX}-lxml>=3.6.0:../../textproc/py-lxml
TEST_DEPENDS+=	${PYPKGPREFIX}-test-cov>=0:../../devel/py-test-cov

USE_LANGUAGES=	# none

.include "../../lang/python/wheel.mk"
.include "../../mk/bsd.pkg.mk"
