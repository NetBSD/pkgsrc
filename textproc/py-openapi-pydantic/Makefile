# $NetBSD: Makefile,v 1.4 2026/12/09 17:47:25 wiz Exp $

DISTNAME=	openapi_pydantic-0.6.0
PKGNAME=	${PYPKGPREFIX}-${DISTNAME:S/_/-/}
CATEGORIES=	textproc www python
MASTER_SITES=	${MASTER_SITE_PYPI:=o/openapi-pydantic/}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://github.com/mike-oakley/openapi-pydantic
COMMENT=	Pydantic OpenAPI schema implementation
LICENSE=	mit

TOOL_DEPENDS+=	${PYPKGPREFIX}-hatchling>=0:../../devel/py-hatchling
DEPENDS+=	${PYPKGPREFIX}-pydantic>=1.8:../../devel/py-pydantic
TEST_DEPENDS+=	${PYPKGPREFIX}-openapi-spec-validator>=0.8.3:../../textproc/py-openapi-spec-validator

USE_LANGUAGES=	# none

.include "../../lang/python/wheel.mk"
.include "../../mk/bsd.pkg.mk"
