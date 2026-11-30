# $NetBSD: Makefile,v 1.23 2026/11/30 13:57:55 adam Exp $

DISTNAME=	bottle-0.13.5
PKGNAME=	${PYPKGPREFIX}-${DISTNAME}
CATEGORIES=	www python
MASTER_SITES=	${MASTER_SITE_PYPI:=b/bottle/}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://bottlepy.org/docs/stable/
COMMENT=	Fast, simple and lightweight WSGI micro web-framework for Python
LICENSE=	mit

TOOL_DEPENDS+=	${PYPKGPREFIX}-setuptools>=78:../../devel/py-setuptools

USE_LANGUAGES=	# none

PY_RENAME_BINARIES=	bottle

post-install:
	${RM} -f ${DESTDIR}${PREFIX}/bin/bottle.py

.include "../../lang/python/wheel.mk"
.include "../../mk/bsd.pkg.mk"
