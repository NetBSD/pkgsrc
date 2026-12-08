# $NetBSD: Makefile,v 1.2 2026/12/08 06:57:15 wiz Exp $

DISTNAME=	textual_image-0.14.4
PKGNAME=	${PYPKGPREFIX}-${DISTNAME:S/_/-/}
CATEGORIES=	comms python
MASTER_SITES=	${MASTER_SITE_PYPI:=t/textual_image/}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://github.com/lnqs/textual-image
COMMENT=	Render images via Kitty's Terminal Graphics Protocol
LICENSE=	gnu-lgpl-v3

TOOL_DEPENDS+=	${PYPKGPREFIX}-uv-build>=0.11:../../devel/py-uv-build
DEPENDS+=	${PYPKGPREFIX}-Pillow>=10.3.0:../../graphics/py-Pillow
DEPENDS+=	${PYPKGPREFIX}-rich>=13.4.0:../../comms/py-rich
TEST_DEPENDS+=	${PYPKGPREFIX}-test-asyncio>=0:../../devel/py-test-asyncio
TEST_DEPENDS+=	${PYPKGPREFIX}-test-cov>=0:../../devel/py-test-cov

USE_LANGUAGES=	# none

REPLACE_PYTHON+=	textual_image/__main__.py
REPLACE_PYTHON+=	textual_image/demo/renderable.py
REPLACE_PYTHON+=	textual_image/demo/widget.py

PYTHON_VERSIONS_INCOMPATIBLE=	311 # py-Pillow

.include "../../lang/python/application.mk"
.include "../../lang/python/wheel.mk"
.include "../../mk/bsd.pkg.mk"
