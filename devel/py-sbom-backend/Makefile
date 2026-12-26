# $NetBSD: Makefile,v 1.2 2026/12/26 20:40:31 wiz Exp $

DISTNAME=	python_sbom_backend-0.1.2
PKGNAME=	${PYPKGPREFIX}-${DISTNAME:S/python_//:S/_/-/}
CATEGORIES=	devel python
MASTER_SITES=	${MASTER_SITE_PYPI:=p/python-sbom-backend/}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://github.com/tox-dev/python-sbom
COMMENT=	SBOMs for Python distributions
LICENSE=	mit AND apache-2.0

TOOL_DEPENDS+=	${PYPKGPREFIX}-flit_core>=0:../../devel/py-flit_core
TEST_DEPENDS+=	${PYPKGPREFIX}-test-mock>=0:../../devel/py-test-mock

.include "../../lang/python/wheel.mk"
.include "../../mk/bsd.pkg.mk"
