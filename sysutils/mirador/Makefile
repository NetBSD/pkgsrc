# $NetBSD: Makefile,v 1.15 2026/12/14 08:46:21 pin Exp $

DISTNAME=	mirador-1.23.0
CATEGORIES=	sysutils
MASTER_SITES=	${MASTER_SITE_GITHUB:=jchultarsky/}
GITHUB_TAG=	v${PKGVERSION_NOREV}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://github.com/jchultarsky/mirador/
COMMENT=	Personal dashboard for your terminal
LICENSE=	mit

.include "cargo-depends.mk"

RUST_REQ=	1.95

.include "../../lang/rust/cargo.mk"
.include "../../mk/bsd.pkg.mk"
