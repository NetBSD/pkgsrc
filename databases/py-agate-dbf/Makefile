# $NetBSD: Makefile,v 1.4 2026/12/09 09:01:55 adam Exp $

DISTNAME=	agate_dbf-0.2.4
PKGNAME=	${PYPKGPREFIX}-${DISTNAME:S/_/-/}
CATEGORIES=	databases python
MASTER_SITES=	${MASTER_SITE_PYPI:=a/agate-dbf/}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://agate-dbf.readthedocs.io/en/latest/
COMMENT=	DBF read/write support to agate
LICENSE=	mit

TOOL_DEPENDS+=	${PYPKGPREFIX}-setuptools>=78:../../devel/py-setuptools
DEPENDS+=	${PYPKGPREFIX}-agate>=1.5.0:../../devel/py-agate
DEPENDS+=	${PYPKGPREFIX}-dbfread>=2.0.5:../../databases/py-dbfread
TEST_DEPENDS+=	${PYPKGPREFIX}-test-cov>=0:../../devel/py-test-cov

USE_LANGUAGES=	# none

.include "../../lang/python/wheel.mk"
.include "../../mk/bsd.pkg.mk"
