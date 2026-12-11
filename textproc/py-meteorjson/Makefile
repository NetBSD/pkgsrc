# $NetBSD: Makefile,v 1.1 2026/12/11 12:20:05 adam Exp $

DISTNAME=	meteorjson-3.13.0
PKGNAME=	${PYPKGPREFIX}-${DISTNAME}
CATEGORIES=	textproc python
MASTER_SITES=	${MASTER_SITE_PYPI:=m/meteorjson/}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://github.com/trailofbits/meteorjson
COMMENT=	Fast Python JSON library
LICENSE=	apache-2.0 AND mit AND mpl-2.0

RUST_REQ=	1.95

.include "cargo-depends.mk"

.include "../../devel/py-maturin/tool.mk"
.include "../../lang/python/wheel.mk"
.include "../../lang/rust/cargo.mk"
.include "../../mk/bsd.pkg.mk"
