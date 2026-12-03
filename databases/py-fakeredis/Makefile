# $NetBSD: Makefile,v 1.2 2026/12/03 13:05:34 adam Exp $

DISTNAME=	fakeredis-2.41.0
PKGNAME=	${PYPKGPREFIX}-${DISTNAME}
CATEGORIES=	databases devel python
MASTER_SITES=	${MASTER_SITE_PYPI:=f/fakeredis/}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://github.com/cunla/fakeredis-py
COMMENT=	Python implementation of redis API, can be used for testing purposes
LICENSE=	modified-bsd

TOOL_DEPENDS+=	${PYPKGPREFIX}-hatchling>=0:../../devel/py-hatchling
DEPENDS+=	${PYPKGPREFIX}-redis>=4.3:../../databases/py-redis
DEPENDS+=	${PYPKGPREFIX}-sortedcontainers>=2:../../devel/py-sortedcontainers
TEST_DEPENDS+=	${PYPKGPREFIX}-hypothesis>=6.138:../../devel/py-hypothesis
TEST_DEPENDS+=	${PYPKGPREFIX}-test-asyncio>=1.1:../../devel/py-test-asyncio
TEST_DEPENDS+=	${PYPKGPREFIX}-test-cov>=6.3:../../devel/py-test-cov
TEST_DEPENDS+=	${PYPKGPREFIX}-test-html>=4.1:../../devel/py-test-html
TEST_DEPENDS+=	${PYPKGPREFIX}-test-mock>=3.15:../../devel/py-test-mock
TEST_DEPENDS+=	${PYPKGPREFIX}-valkey>=6:../../databases/py-valkey

USE_LANGUAGES=	# none

.include "../../lang/python/wheel.mk"
.include "../../mk/bsd.pkg.mk"
