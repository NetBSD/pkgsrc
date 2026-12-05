# $NetBSD: Makefile,v 1.1 2026/12/05 15:09:02 thorpej Exp $

GREASEWEAZLE_VERS=	1.23

DISTNAME=	greaseweazle-${GREASEWEAZLE_VERS}
PKGNAME=	${PYPKGPREFIX}-${DISTNAME}
CATEGORIES=	sysutils python
MASTER_SITES=	${MASTER_SITE_GITHUB:=keirf/}
GITHUB_PROJECT=	greaseweazle
GITHUB_TAG=	v${GREASEWEAZLE_VERS}

MAINTAINER=	thorpej@NetBSD.org
HOMEPAGE=	https://github.com/keirf/greaseweazle
COMMENT=	Tools for accessing a floppy drive at the raw flux level
LICENSE=	public-domain

TOOL_DEPENDS+=	${PYPKGPREFIX}-setuptools>=61:../../devel/py-setuptools
TOOL_DEPENDS+=	${PYPKGPREFIX}-setuptools_scm-[0-9]*:../../devel/py-setuptools_scm

DEPENDS+=	${PYPKGPREFIX}-bitarray>=3:../../devel/py-bitarray
DEPENDS+=	${PYPKGPREFIX}-crcmod-[0-9]*:../../devel/py-crcmod
DEPENDS+=	${PYPKGPREFIX}-requests-[0-9]*:../../devel/py-requests
DEPENDS+=	${PYPKGPREFIX}-serial-[0-9]*:../../comms/py-serial

PY_RENAME_BINARIES=	gw

MAKE_ENV+=	SETUPTOOLS_SCM_PRETEND_VERSION=${PKGVERSION_NOREV}

.include "../../lang/python/wheel.mk"
.include "../../mk/alternatives.mk"
.include "../../mk/bsd.pkg.mk"
