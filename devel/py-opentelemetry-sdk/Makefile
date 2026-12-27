# $NetBSD: Makefile,v 1.4 2026/12/27 15:13:36 wiz Exp $

.include "../../devel/py-opentelemetry-api/version.mk"

DISTNAME=	opentelemetry_sdk-${VERSION}
PKGNAME=	${PYPKGPREFIX}-${DISTNAME:S/_/-/}
CATEGORIES=	devel python
MASTER_SITES=	${MASTER_SITE_PYPI:=o/opentelemetry-sdk/}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://github.com/open-telemetry/opentelemetry-python/tree/main/opentelemetry-sdk
COMMENT=	OpenTelemetry Python SDK
LICENSE=	apache-2.0

TOOL_DEPENDS+=	${PYPKGPREFIX}-hatchling>=0:../../devel/py-hatchling
DEPENDS+=	${PYPKGPREFIX}-opentelemetry-semantic-conventions>=${BETA_VERSION}:../../devel/py-opentelemetry-semantic-conventions
DEPENDS+=	${PYPKGPREFIX}-typing-extensions>=4.5.0:../../devel/py-typing-extensions
TEST_DEPENDS+=	${PYPKGPREFIX}-opentelemetry-test-utils>=${BETA_VERSION}:../../devel/py-opentelemetry-test-utils

USE_LANGUAGES=	# none

TEST_ENV+=	PYTHONPATH=${WRKSRC}/src

# as of 1.46.1, after 'make install'
# 1 failed, 1054 passed, 3 skipped, 6 warnings

.include "../../lang/python/wheel.mk"
.include "../../mk/bsd.pkg.mk"
