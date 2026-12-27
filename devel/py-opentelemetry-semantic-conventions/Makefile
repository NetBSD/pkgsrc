# $NetBSD: Makefile,v 1.4 2026/12/27 15:13:36 wiz Exp $

.include "../../devel/py-opentelemetry-api/version.mk"

DISTNAME=	opentelemetry_semantic_conventions-${BETA_VERSION}
PKGNAME=	${PYPKGPREFIX}-${DISTNAME:S/_/-/g}
CATEGORIES=	devel net python
MASTER_SITES=	${MASTER_SITE_PYPI:=o/opentelemetry-semantic-conventions/}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://github.com/open-telemetry/opentelemetry-python/tree/main/opentelemetry-semantic-conventions
COMMENT=	OpenTelemetry Semantic Conventions
LICENSE=	apache-2.0

TOOL_DEPENDS+=	${PYPKGPREFIX}-hatchling>=0:../../devel/py-hatchling
DEPENDS+=	${PYPKGPREFIX}-opentelemetry-api>=0:../../devel/py-opentelemetry-api

USE_LANGUAGES=	# none

# after 'make install'
# 1 passed, 2 warnings

.include "../../lang/python/wheel.mk"
.include "../../mk/bsd.pkg.mk"
