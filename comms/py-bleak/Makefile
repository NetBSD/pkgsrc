# $NetBSD: Makefile,v 1.1 2026/12/12 08:35:16 adam Exp $

DISTNAME=	bleak-3.1.0
PKGNAME=	${PYPKGPREFIX}-${DISTNAME}
CATEGORIES=	comms python
MASTER_SITES=	${MASTER_SITE_PYPI:=b/bleak/}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://github.com/hbldh/bleak
COMMENT=	Bluetooth Low Energy platform Agnostic Klient
LICENSE=	mit

TOOL_DEPENDS+=	${PYPKGPREFIX}-uv-build>=0.10.9:../../devel/py-uv-build

.include "../../mk/bsd.prefs.mk"
.if ${OPSYS} == "Darwin"
DEPENDS+=	${PYPKGPREFIX}-pyobjc-core>=10.3:../../devel/py-pyobjc-core
DEPENDS+=	${PYPKGPREFIX}-pyobjc-framework-CoreBluetooth>=10.3:../../devel/py-pyobjc-framework-CoreBluetooth
DEPENDS+=	${PYPKGPREFIX}-pyobjc-framework-libdispatch>=10.3:../../devel/py-pyobjc-framework-libdispatch
.endif

USE_LANGUAGES=	# none

.include "../../lang/python/wheel.mk"
.include "../../mk/bsd.pkg.mk"
