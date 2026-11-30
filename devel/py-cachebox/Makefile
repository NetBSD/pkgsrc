# $NetBSD: Makefile,v 1.4 2026/11/30 14:04:36 adam Exp $

DISTNAME=	cachebox-6.2.11
PKGNAME=	${PYPKGPREFIX}-${DISTNAME}
CATEGORIES=	devel python
MASTER_SITES=	${MASTER_SITE_PYPI:=c/cachebox/}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://github.com/awolverp/cachebox
COMMENT=	Fastest memoizing and caching Python library
LICENSE=	mit

RUST_REQ=	1.95

.include "cargo-depends.mk"

.include "../../devel/py-maturin/tool.mk"
.include "../../lang/python/wheel.mk"
.include "../../lang/rust/cargo.mk"
.include "../../mk/bsd.pkg.mk"
