# $NetBSD: Makefile,v 1.17 2026/12/31 14:13:27 pin Exp $

DISTNAME=	eilmeldung-2.0.1
CATEGORIES=	news
MASTER_SITES=	${MASTER_SITE_GITHUB:=christo-auer/}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://github.com/christo-auer/eilmeldung/
COMMENT=	TUI RSS reader based on the news-flash library
LICENSE=	gnu-gpl-v3

# See, https://github.com/briansmith/ring/issues/1999
.include "../../mk/compiler/i386-sse2.mk"

TOOL_DEPENDS+=	cmake-[0-9]*:../../devel/cmake
TOOL_DEPENDS+=	clang-[0-9]*:../../lang/clang

# aws-lc-sys builds jitterentropy with -O0 flag.
# Forcing the -O2 flag triggers a build error.
# Disable the jitterentropy build.
MAKE_ENV+=	AWS_LC_SYS_NO_JITTER_ENTROPY=1

.include "cargo-depends.mk"

#RUST_REQ=	1.102.0-beta.2
#Upstream does not state the required MSRV.
#This package is confirmed to build with Rust 1.102.0-beta.2 on amd64
USE_LANGUAGES+=	c c++
USE_TOOLS+=	pkg-config gmake

RUSTFLAGS+=	-C link-arg=${COMPILER_RPATH_FLAG}${BUILDLINK_PREFIX.sqlite3}/lib

DEPENDS+=	xdg-utils-[0-9]*:../../misc/xdg-utils

.include "../../lang/rust/cargo.mk"
.include "../../databases/sqlite3/buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
