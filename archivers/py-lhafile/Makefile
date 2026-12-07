# $NetBSD: Makefile,v 1.9 2026/12/07 07:43:19 adam Exp $

DISTNAME=	lhafile-0.4.1
PKGNAME=	${PYPKGPREFIX}-${DISTNAME}
CATEGORIES=	archivers python
MASTER_SITES=	${MASTER_SITE_PYPI:=l/lhafile/}

MAINTAINER=	adam@NetBSD.org
HOMEPAGE=	https://github.com/FrodeSolheim/python-lhafile
COMMENT=	LHA(.lzh) file extract interface
LICENSE=	modified-bsd

TOOL_DEPENDS+=	${PYPKGPREFIX}-setuptools>=78:../../devel/py-setuptools

.include "../../lang/python/wheel.mk"
.include "../../mk/bsd.pkg.mk"
