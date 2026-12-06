# $NetBSD: Makefile,v 1.2 2026/12/06 09:23:14 adam Exp $

DISTNAME=	pem-26.1.0
PKGNAME=	${PYPKGPREFIX}-${DISTNAME}
CATEGORIES=	security python
MASTER_SITES=	${MASTER_SITE_PYPI:=p/pem/}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://github.com/hynek/pem
COMMENT=	PEM file parsing in Python
LICENSE=	mit

TOOL_DEPENDS+=	${PYPKGPREFIX}-hatch-fancy-pypi-readme>=0:../../devel/py-hatch-fancy-pypi-readme
TOOL_DEPENDS+=	${PYPKGPREFIX}-hatch-vcs>=0:../../devel/py-hatch-vcs
TOOL_DEPENDS+=	${PYPKGPREFIX}-hatchling>=0:../../devel/py-hatchling
TEST_DEPENDS+=	${PYPKGPREFIX}-OpenSSL>=0:../../security/py-OpenSSL
TEST_DEPENDS+=	${PYPKGPREFIX}-certifi>=0:../../security/py-certifi
TEST_DEPENDS+=	${PYPKGPREFIX}-coverage>=5.0.2:../../devel/py-coverage
TEST_DEPENDS+=	${PYPKGPREFIX}-pretend>=0:../../devel/py-pretend

USE_LANGUAGES=	# none

.include "../../lang/python/wheel.mk"
.include "../../mk/bsd.pkg.mk"
