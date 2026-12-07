# $NetBSD: Makefile,v 1.26 2026/12/07 11:16:04 adam Exp $

DISTNAME=	python_gammu-3.5.1
PKGNAME=	${PYPKGPREFIX}-${DISTNAME:S/python_//}
MASTER_SITES=	${MASTER_SITE_PYPI:=p/python-gammu/}
CATEGORIES=	comms python

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://wammu.eu/gammu/
COMMENT=	Python bindings for gammu
LICENSE=	gnu-gpl-v2

TOOL_DEPENDS+=	${PYPKGPREFIX}-setuptools>=78:../../devel/py-setuptools

USE_TOOLS+=	pkg-config

.include "../../comms/gammu/buildlink3.mk"
.include "../../lang/python/wheel.mk"
.include "../../mk/bsd.pkg.mk"
