# $NetBSD: Makefile,v 1.1 2026/12/14 10:38:34 adam Exp $

DISTNAME=	esp_pylib-1.2.1
PKGNAME=	${PYPKGPREFIX}-${DISTNAME:S/_/-/}
CATEGORIES=	comms python
MASTER_SITES=	${MASTER_SITE_PYPI:=e/esp-pylib/}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://github.com/espressif/esp-pylib
COMMENT=	Logging, utils and constants for Espressif Systems
LICENSE=	apache-2.0

TOOL_DEPENDS+=	${PYPKGPREFIX}-setuptools>=78:../../devel/py-setuptools
DEPENDS+=	${PYPKGPREFIX}-rich>=0:../../comms/py-rich
# cli
DEPENDS+=	${PYPKGPREFIX}-click>=8.0:../../devel/py-click
DEPENDS+=	${PYPKGPREFIX}-rich-click>=1.7:../../devel/py-rich-click
# ide
DEPENDS+=	${PYPKGPREFIX}-websockets>=12.0:../../www/py-websockets
# serial
DEPENDS+=	${PYPKGPREFIX}-serial>=3.3:../../comms/py-serial

USE_LANGUAGES=	# none

PYTHON_VERSIONS_INCOMPATIBLE=	311

.include "../../lang/python/wheel.mk"
.include "../../mk/bsd.pkg.mk"
