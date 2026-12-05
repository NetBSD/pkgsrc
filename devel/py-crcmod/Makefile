# $NetBSD: Makefile,v 1.1 2026/12/05 14:59:54 thorpej Exp $

DISTNAME=	crcmod-1.7
PKGNAME=	${PYPKGPREFIX}-${DISTNAME}
CATEGORIES=	devel python
MASTER_SITES=	${MASTER_SITE_PYPI:=c/crcmod/}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	http://crcmod.sourceforge.net/
COMMENT=	Python module for generating objects that compute CRCs
LICENSE=	mit

TOOL_DEPENDS+=	${PYPKGPREFIX}-setuptools>=78:../../devel/py-setuptools

.include "../../lang/python/wheel.mk"
.include "../../mk/bsd.pkg.mk"
