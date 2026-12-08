# $NetBSD: Makefile,v 1.5 2026/12/08 17:32:02 adam Exp $

DISTNAME=	croniter-7.0.0
PKGNAME=	${PYPKGPREFIX}-${DISTNAME}
CATEGORIES=	time python
MASTER_SITES=	${MASTER_SITE_PYPI:=c/croniter/}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://github.com/pallets-eco/croniter
COMMENT=	Iteration for datetime object with cron like format
LICENSE=	mit

TOOL_DEPENDS+=	${PYPKGPREFIX}-hatchling>=1.33.0:../../devel/py-hatchling
DEPENDS+=	${PYPKGPREFIX}-dateutil>=0:../../time/py-dateutil
TEST_DEPENDS+=	${PYPKGPREFIX}-pytz>2021.1:../../time/py-pytz

USE_LANGUAGES=	# none

REPLACE_PYTHON+=	src/croniter/tests/test_*.py

.include "../../lang/python/application.mk"
.include "../../lang/python/wheel.mk"
.include "../../mk/bsd.pkg.mk"
