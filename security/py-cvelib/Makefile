# $NetBSD: Makefile,v 1.1 2026/12/13 23:02:10 leot Exp $

DISTNAME=	cvelib-1.8.0
PKGNAME=	${PYPKGPREFIX}-${DISTNAME}
CATEGORIES=	security python
MASTER_SITES=	${MASTER_SITE_PYPI:=c/cvelib/}

MAINTAINER=	leot@NetBSD.org
HOMEPAGE=	https://github.com/RedHatProductSecurity/cvelib
COMMENT=	Library and command line interface for the CVE Project services
LICENSE=	mit

TOOL_DEPENDS+=	${PYPKGPREFIX}-hatchling-[0-9]*:../../devel/py-hatchling
DEPENDS+=	${PYPKGPREFIX}-click>=7.1.2:../../devel/py-click
DEPENDS+=	${PYPKGPREFIX}-jsonschema>=4.7.2:../../textproc/py-jsonschema
DEPENDS+=	${PYPKGPREFIX}-requests>=2.32.0:../../devel/py-requests

USE_LANGUAGES=	# none

PY_RENAME_BINARIES+=	cve

.include "../../lang/python/wheel.mk"
.include "../../mk/bsd.pkg.mk"
