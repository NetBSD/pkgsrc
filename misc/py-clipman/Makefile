# $NetBSD: Makefile,v 1.1 2026/12/07 18:40:10 adam Exp $

DISTNAME=	clipman-3.3.3
PKGNAME=	${PYPKGPREFIX}-${DISTNAME}
CATEGORIES=	misc python
MASTER_SITES=	${MASTER_SITE_PYPI:=c/clipman/}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://github.com/NikitaBeloglazov/clipman
COMMENT=	Python3 module for working with clipboard
LICENSE=	mpl-2.0

TOOL_DEPENDS+=	${PYPKGPREFIX}-setuptools>=78:../../devel/py-setuptools
TOOL_DEPENDS+=	${PYPKGPREFIX}-setuptools_scm>=0:../../devel/py-setuptools_scm

USE_LANGUAGES=	# none

# Only for KDE. It should be an optional dependency.
#DEPENDS+=	${PYPKGPREFIX}-dbus-next>=0:../../wip/py-dbus-next
#PYTHON_VERSIONS_INCOMPATIBLE=	315 # py-dbus-next

.include "../../lang/python/wheel.mk"
.include "../../mk/bsd.pkg.mk"
