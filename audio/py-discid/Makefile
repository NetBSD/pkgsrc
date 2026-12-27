# $NetBSD: Makefile,v 1.7 2026/12/27 07:28:52 adam Exp $

DISTNAME=	discid-1.5.0
PKGNAME=	${PYPKGPREFIX}-${DISTNAME}
CATEGORIES=	audio python
MASTER_SITES=	${MASTER_SITE_PYPI:=d/discid/}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://python-discid.readthedocs.io/
COMMENT=	Python binding of libdiscid
LICENSE=	gnu-gpl-v3

TOOL_DEPENDS+=	${PYPKGPREFIX}-hatchling>=1.26:../../devel/py-hatchling
DEPENDS+=	libdiscid>=0:../../audio/libdiscid

USE_LANGUAGES=	# none

.include "../../lang/python/wheel.mk"
.include "../../mk/bsd.pkg.mk"
