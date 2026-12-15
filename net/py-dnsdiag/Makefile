# $NetBSD: Makefile,v 1.17 2026/12/15 12:41:21 adam Exp $

DISTNAME=	dnsdiag-2.10.1
PKGNAME=	${PYPKGPREFIX}-${DISTNAME}
CATEGORIES=	net python
MASTER_SITES=	${MASTER_SITE_PYPI:=d/dnsdiag/}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://dnsdiag.org/
COMMENT=	DNS Diagnostics and Performance Measurement Tools
LICENSE=	2-clause-bsd

TOOL_DEPENDS+=	${PYPKGPREFIX}-setuptools>=78:../../devel/py-setuptools
DEPENDS+=	${PYPKGPREFIX}-cymruwhois>=1.6:../../net/py-cymruwhois
DEPENDS+=	${PYPKGPREFIX}-dns>=2.9.2:../../net/py-dns
DEPENDS+=	${PYPKGPREFIX}-httpx2>=2.13.0:../../www/py-httpx2
# dns->dnssec
DEPENDS+=	${PYPKGPREFIX}-cryptography>=50:../../security/py-cryptography
# dns->doh
DEPENDS+=	${PYPKGPREFIX}-h2>=4.4:../../www/py-h2
# dns->doq
DEPENDS+=	${PYPKGPREFIX}-aioquic>=1.3.0:../../www/py-aioquic

USE_LANGUAGES=	# none

PY_RENAME_BINARIES=	dnseval dnsping dnstraceroute

.include "../../lang/python/wheel.mk"
.include "../../mk/bsd.pkg.mk"
