# $NetBSD: Makefile,v 1.1 2026/12/07 18:49:01 adam Exp $

DISTNAME=	mastui-1.14.2
CATEGORIES=	chat python
MASTER_SITES=	${MASTER_SITE_PYPI:=m/mastui/}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://mastui.app/
COMMENT=	Mastodon TUI client
LICENSE=	mit

TOOL_DEPENDS+=	${PYPKGPREFIX}-poetry-core>=0:../../devel/py-poetry-core
DEPENDS+=	${PYPKGPREFIX}-Pillow>=11.3:../../graphics/py-Pillow
DEPENDS+=	${PYPKGPREFIX}-beautifulsoup4>=4.13.4:../../www/py-beautifulsoup4
DEPENDS+=	${PYPKGPREFIX}-clipman>=3.3.3:../../misc/py-clipman
DEPENDS+=	${PYPKGPREFIX}-dateutil>=2.9.0:../../time/py-dateutil
DEPENDS+=	${PYPKGPREFIX}-dotenv>=1.0.1:../../devel/py-dotenv
DEPENDS+=	${PYPKGPREFIX}-httpx>=0.27.0:../../www/py-httpx
DEPENDS+=	${PYPKGPREFIX}-html2text>=2024.2.26:../../textproc/py-html2text
DEPENDS+=	${PYPKGPREFIX}-mastodon>=2.0.1:../../chat/py-mastodon
DEPENDS+=	${PYPKGPREFIX}-requests>=2.32.4:../../devel/py-requests
DEPENDS+=	${PYPKGPREFIX}-textual>=0.59.0:../../comms/py-textual
DEPENDS+=	${PYPKGPREFIX}-textual-image>=0.8.3:../../comms/py-textual-image
DEPENDS+=	${PYPKGPREFIX}-toml>=0.10.2:../../textproc/py-toml

USE_LANGUAGES=	# none

PYTHON_VERSIONS_INCOMPATIBLE=	311 # py-mastodon

.include "../../lang/python/wheel.mk"
.include "../../mk/bsd.pkg.mk"
