# $NetBSD: Makefile,v 1.62 2026/12/30 16:27:31 leot Exp $

DISTNAME=	mitmproxy-12.3.2
CATEGORIES=	net
MASTER_SITES=	https://downloads.mitmproxy.org/${PKGVERSION_NOREV}/

MAINTAINER=	leot@NetBSD.org
HOMEPAGE=	https://mitmproxy.org/
COMMENT=	Interactive TLS-capable intercepting HTTP proxy
LICENSE=	mit

TOOL_DEPENDS+=	${PYPKGPREFIX}-setuptools>78:../../devel/py-setuptools
DEPENDS+=	${PYPKGPREFIX}-aioquic>=1.9.3:../../www/py-aioquic
DEPENDS+=	${PYPKGPREFIX}-argon2-cffi>=23.1.0:../../security/py-argon2-cffi
DEPENDS+=	${PYPKGPREFIX}-asgiref>=3.2.10:../../www/py-asgiref
DEPENDS+=	${PYPKGPREFIX}-bcrypt>=5.0.0:../../security/py-bcrypt
DEPENDS+=	${PYPKGPREFIX}-brotli>=1.2.1:../../archivers/py-brotli
DEPENDS+=	${PYPKGPREFIX}-certifi>=2026.10.19:../../security/py-certifi
DEPENDS+=	${PYPKGPREFIX}-cryptography>=43.0:../../security/py-cryptography
DEPENDS+=	${PYPKGPREFIX}-flask>=3.0:../../www/py-flask
DEPENDS+=	${PYPKGPREFIX}-h11>=0.16.0:../../www/py-h11
DEPENDS+=	${PYPKGPREFIX}-h2>=4.3.0:../../www/py-h2
DEPENDS+=	${PYPKGPREFIX}-hyperframe>=6.0:../../www/py-hyperframe
DEPENDS+=	${PYPKGPREFIX}-kaitaistruct>=0.10:../../devel/py-kaitaistruct
DEPENDS+=	${PYPKGPREFIX}-ldap3>=2.8:../../databases/py-ldap3
DEPENDS+=	${PYPKGPREFIX}-mitmproxy_rs>=0.12.16:../../net/py-mitmproxy_rs
DEPENDS+=	${PYPKGPREFIX}-OpenSSL>=24.3:../../security/py-OpenSSL
DEPENDS+=	${PYPKGPREFIX}-publicsuffix2>=2.20190812:../../www/py-publicsuffix2
DEPENDS+=	${PYPKGPREFIX}-pyparsing>=3.3.2:../../devel/py-pyparsing
DEPENDS+=	${PYPKGPREFIX}-pyperclip>=1.9.0:../../x11/py-pyperclip
DEPENDS+=	${PYPKGPREFIX}-ruamel-yaml>=0.18.10:../../devel/py-ruamel-yaml
DEPENDS+=	${PYPKGPREFIX}-sortedcontainers>=2.3:../../devel/py-sortedcontainers
DEPENDS+=	${PYPKGPREFIX}-typing-extensions>=4.13.2:../../devel/py-typing-extensions
DEPENDS+=	${PYPKGPREFIX}-tornado>=6.5.0:../../www/py-tornado
DEPENDS+=	${PYPKGPREFIX}-urwid>=2.6.14:../../devel/py-urwid
DEPENDS+=	${PYPKGPREFIX}-wsproto>=1.0:../../www/py-wsproto

USE_LANGUAGES=	# none

PYTHON_VERSIONS_INCOMPATIBLE=	311

.include "../../lang/python/pyversion.mk"
.if ${PYTHON_VERSION} < 314
DEPENDS+=	${PYPKGPREFIX}-backports.zstd>=1.7.0:../../archivers/py-backports.zstd
.endif

SUBST_CLASSES+=				pyprojecttomlversions
SUBST_STAGE.pyprojecttomlversions=	pre-configure
SUBST_MESSAGE.pyprojecttomlversions=	Avoid too strict version requirements
SUBST_FILES.pyprojecttomlversions=	pyproject.toml
SUBST_SED.pyprojecttomlversions+=	-E -e '/[>=]=/ s/, *<[0-9.]+(",|;)/\1/g'

REPLACE_SH+=	mitmproxy/contrib/kaitaistruct/make.sh

.include "../../lang/python/batteries-included.mk"
.include "../../lang/python/wheel.mk"
.include "../../mk/bsd.pkg.mk"
