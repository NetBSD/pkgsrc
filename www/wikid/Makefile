# $NetBSD: Makefile,v 1.14 2026/12/27 09:40:45 pin Exp $

DISTNAME=	wikid-4.2.0
CATEGORIES=	www
MASTER_SITES=	${MASTER_SITE_GITHUB:=sharkthakftw/}
GITHUB_TAG=	v${PKGVERSION_NOREV}

MAINTAINER=	pin@NetBSD.org
HOMEPAGE=	https://github.com/sharkthakftw/wikid/
COMMENT=	Feature-rich terminal wikipedia client
LICENSE=	mit

# See, https://github.com/briansmith/ring/issues/1999
.include "../../mk/compiler/i386-sse2.mk"

.include "cargo-depends.mk"

#RUST_REQ=	1.102.0-beta.2
#Upstream does not state the required MSRV.
#This package is confirmed to build with Rust 1.102.0-beta.2 on amd64

.include "../../lang/rust/cargo.mk"
.include "../../mk/bsd.pkg.mk"
