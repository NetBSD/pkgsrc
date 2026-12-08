# $NetBSD: Makefile,v 1.4 2026/12/08 17:12:30 adam Exp $

DISTNAME=	textfsm-2.1.1
PKGNAME=	${PYPKGPREFIX}-${DISTNAME}
CATEGORIES=	textproc python
MASTER_SITES=	${MASTER_SITE_PYPI:=t/textfsm/}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://github.com/google/textfsm
COMMENT=	Template based state machine for parsing semi-formatted text
LICENSE=	apache-2.0

TOOL_DEPENDS+=	${PYPKGPREFIX}-setuptools>=78:../../devel/py-setuptools

USE_LANGUAGES=	# none

PY_RENAME_BINARIES=	textfsm

.include "../../lang/python/wheel.mk"
.include "../../mk/bsd.pkg.mk"
