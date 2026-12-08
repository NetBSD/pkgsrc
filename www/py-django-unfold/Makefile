# $NetBSD: Makefile,v 1.3 2026/12/08 17:23:39 adam Exp $

DISTNAME=	django_unfold-0.112.0
PKGNAME=	${PYPKGPREFIX}-${DISTNAME:S/_/-/}
CATEGORIES=	www python
MASTER_SITES=	${MASTER_SITE_PYPI:=d/django-unfold/}

MAINTAINER=	adam@NetBSD.org
HOMEPAGE=	https://unfoldadmin.com/
COMMENT=	Modern Django Admin
LICENSE=	mit

TOOL_DEPENDS+=	${PYPKGPREFIX}-hatchling>=0:../../devel/py-hatchling
DEPENDS+=	${PYPKGPREFIX}-django>=5.2:../../www/py-django

USE_LANGUAGES=	# none

PYTHON_VERSIONS_INCOMPATIBLE=	311

.include "../../lang/python/wheel.mk"
.include "../../mk/bsd.pkg.mk"
