# $NetBSD: Makefile,v 1.4 2026/12/27 15:13:36 wiz Exp $

.include "../../devel/py-opentelemetry-api/version.mk"

DISTNAME=	opentelemetry_test_utils-${BETA_VERSION}
PKGNAME=	${PYPKGPREFIX}-${DISTNAME:S/_/-/g}
CATEGORIES=	devel net python
MASTER_SITES=	${MASTER_SITE_PYPI:=o/opentelemetry-test-utils/}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://pypi.org/project/opentelemetry-test-utils/
COMMENT=	Test utilities for OpenTelemetry unit tests
LICENSE=	apache-2.0

TOOL_DEPENDS+=	${PYPKGPREFIX}-hatchling>=0:../../devel/py-hatchling
# pypi distfile contains no tests
#TEST_DEPENDS+=	${PYPKGPREFIX}-opentelemetry-sdk>=0:../../devel/py-opentelemetry-sdk

USE_LANGUAGES=	# none

.include "../../lang/python/wheel.mk"
.include "../../mk/bsd.pkg.mk"
