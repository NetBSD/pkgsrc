# $NetBSD: Makefile,v 1.3 2026/12/08 16:52:30 adam Exp $

DISTNAME=	openapi_pydantic-0.6.0
PKGNAME=	${PYPKGPREFIX}-${DISTNAME:S/_/-/}
CATEGORIES=	textproc www python
MASTER_SITES=	${MASTER_SITE_PYPI:=o/openapi-pydantic/}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://github.com/mike-oakley/openapi-pydantic
COMMENT=	Pydantic OpenAPI schema implementation
LICENSE=	mit

TOOL_DEPENDS+=	${PYPKGPREFIX}-poetry-core>=2.2.1:../../devel/py-poetry-core
DEPENDS+=	${PYPKGPREFIX}-pydantic>=1.8:../../devel/py-pydantic
TEST_DEPENDS+=	${PYPKGPREFIX}-openapi-spec-validator>=0.8.3:../../textproc/py-openapi-spec-validator

USE_LANGUAGES=	# none

.include "../../lang/python/wheel.mk"
.include "../../mk/bsd.pkg.mk"
