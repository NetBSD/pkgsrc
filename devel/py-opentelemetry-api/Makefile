# $NetBSD: Makefile,v 1.3 2026/12/06 15:41:47 wiz Exp $

DISTNAME=	opentelemetry_api-1.46.1
PKGNAME=	${PYPKGPREFIX}-${DISTNAME:S/_/-/}
CATEGORIES=	devel python
MASTER_SITES=	${MASTER_SITE_PYPI:=o/opentelemetry-api/}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://github.com/open-telemetry/opentelemetry-python/tree/main/opentelemetry-api
COMMENT=	OpenTelemetry Python API
LICENSE=	apache-2.0

TOOL_DEPENDS+=	${PYPKGPREFIX}-hatchling>=0:../../devel/py-hatchling
DEPENDS+=	${PYPKGPREFIX}-typing-extensions>=4.5.0:../../devel/py-typing-extensions
TEST_DEPENDS+=	${PYPKGPREFIX}-opentelemetry-test-utils>=0.67b1:../../devel/py-opentelemetry-test-utils

USE_LANGUAGES=	# none

TEST_ENV+=	PYTHONPATH=${WRKSRC}/src

# as of 1.46.1
# 4 failed, 331 passed, 1 skipped

.include "../../lang/python/wheel.mk"
.include "../../mk/bsd.pkg.mk"
