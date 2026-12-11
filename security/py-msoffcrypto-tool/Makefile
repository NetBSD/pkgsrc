# $NetBSD: Makefile,v 1.1 2026/12/11 16:41:57 leot Exp $

DISTNAME=	msoffcrypto_tool-6.1.0
PKGNAME=	${PYPKGPREFIX}-${DISTNAME:S/_/-/}
CATEGORIES=	security python
MASTER_SITES=	${MASTER_SITE_PYPI:=m/msoffcrypto_tool/}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://github.com/nolze/msoffcrypto-tool
COMMENT=	Tool and library for decrypting and encrypting MS Office files
LICENSE=	mit

TOOL_DEPENDS+=	${PYPKGPREFIX}-poetry-core>=1.0.0:../../devel/py-poetry-core
DEPENDS+=	${PYPKGPREFIX}-cryptography>=39.0:../../security/py-cryptography
DEPENDS+=	${PYPKGPREFIX}-olefile>=0.46:../../devel/py-olefile

USE_LANGUAGES=	# none

PY_RENAME_BINARIES+=	msoffcrypto-tool

.include "../../lang/python/wheel.mk"
.include "../../mk/bsd.pkg.mk"
