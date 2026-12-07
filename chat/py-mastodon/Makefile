# $NetBSD: Makefile,v 1.25 2026/12/07 18:45:30 adam Exp $

DISTNAME=	mastodon_py-2.4.0
PKGNAME=	${PYPKGPREFIX}-${DISTNAME:S/_py//}
CATEGORIES=	chat www python
MASTER_SITES=	${MASTER_SITE_PYPI:=M/Mastodon.py/}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://github.com/halcy/Mastodon.py
COMMENT=	Python wrapper for the Mastodon API
LICENSE=	mit

TOOL_DEPENDS+=	${PYPKGPREFIX}-setuptools>=78:../../devel/py-setuptools
DEPENDS+=	${PYPKGPREFIX}-dateutil>=0:../../time/py-dateutil
DEPENDS+=	${PYPKGPREFIX}-decorator>=4.0.0:../../devel/py-decorator
DEPENDS+=	${PYPKGPREFIX}-requests>=2.4.2:../../devel/py-requests
# blurhash
DEPENDS+=	${PYPKGPREFIX}-blurhash>=1.1.4:../../graphics/py-blurhash
# magic
DEPENDS+=	${PYPKGPREFIX}-magic>=0:../../sysutils/py-magic
TEST_DEPENDS+=	${PYPKGPREFIX}-pytz>=0:../../time/py-pytz
TEST_DEPENDS+=	${PYPKGPREFIX}-requests-mock>=0:../../devel/py-requests-mock
TEST_DEPENDS+=	${PYPKGPREFIX}-test-cov>=0:../../devel/py-test-cov
TEST_DEPENDS+=	${PYPKGPREFIX}-test-mock>=0:../../devel/py-test-mock
TEST_DEPENDS+=	${PYPKGPREFIX}-vcrpy>=0:../../www/py-vcrpy
TEST_DEPENDS+=	${PYPKGPREFIX}-wrapt>=0:../../devel/py-wrapt

USE_LANGUAGES=	# none

PYTHON_VERSIONS_INCOMPATIBLE=	311

# as of 1.8.1
# 97 failed, 172 passed, 3 skipped, 3 xfailed, 135 warnings, 38 errors

.include "../../lang/python/wheel.mk"
.include "../../mk/bsd.pkg.mk"
