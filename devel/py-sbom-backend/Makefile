# $NetBSD: Makefile,v 1.1 2026/12/15 12:55:29 wiz Exp $

DISTNAME=	python_sbom_backend-0.1.1
PKGNAME=	${PYPKGPREFIX}-${DISTNAME:S/python_//:S/_/-/}
CATEGORIES=	devel python
MASTER_SITES=	${MASTER_SITE_PYPI:=p/python-sbom-backend/}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://github.com/tox-dev/python-sbom
COMMENT=	SBOMs for Python distributions
LICENSE=	mit AND apache-2.0

TOOL_DEPENDS+=	${PYPKGPREFIX}-uv-build>=0:../../devel/py-uv-build

.include "../../lang/python/wheel.mk"
.include "../../mk/bsd.pkg.mk"
