# $NetBSD: Makefile,v 1.35 2026/12/08 16:54:55 adam Exp $

DISTNAME=	vobject-0.9.12
PKGNAME=	${PYPKGPREFIX}-${DISTNAME}
CATEGORIES=	textproc python
MASTER_SITES=	${MASTER_SITE_PYPI:=v/vobject/}

MAINTAINER=	kleink@NetBSD.org
HOMEPAGE=	https://py-vobject.github.io/
COMMENT=	Python iCalendar (ics) and vCard library
LICENSE=	apache-2.0

TOOL_DEPENDS+=	${PYPKGPREFIX}-setuptools>=78:../../devel/py-setuptools
DEPENDS+=	${PYPKGPREFIX}-dateutil>=2.7.0:../../time/py-dateutil
DEPENDS+=	${PYPKGPREFIX}-pytz>=0:../../time/py-pytz
DEPENDS+=	${PYPKGPREFIX}-six>=0:../../lang/py-six
DEPENDS+=	${PYPKGPREFIX}-tzdata>=0:../../time/py-tzdata

PY_RENAME_BINARIES=	change_tz ics_diff

do-test:
	cd ${WRKSRC} && ${PYTHONBIN} tests.py

.include "../../lang/python/wheel.mk"
.include "../../mk/bsd.pkg.mk"
