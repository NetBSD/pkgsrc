# $NetBSD: Makefile,v 1.1 2026/12/15 06:06:25 kim Exp $

DISTNAME=	petname-3.2.0
PKGNAME=	rust-${DISTNAME}
CATEGORIES=	misc
MASTER_SITES=	${MASTER_SITE_CRATESIO:=${PKGBASE:S/^rust-//}/}
EXTRACT_SUFX=	.crate

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://github.com/allenap/rust-petname
COMMENT=	Generate human-readable random names
LICENSE=	apache-2.0

CARGO_FEATURES+=	lang-luxembourgish lang-turkish

.include "cargo-depends.mk"

INSTALLATION_DIRS+=	share/bash-completion/completions
INSTALLATION_DIRS+=	share/fish/vendor_completions.d
INSTALLATION_DIRS+=	share/zsh/site-functions

post-install:
	${WRKSRC}/target/release/petname completions bash > \
		${DESTDIR}${PREFIX}/share/bash-completion/completions/petname
	${WRKSRC}/target/release/petname completions fish > \
		${DESTDIR}${PREFIX}/share/fish/vendor_completions.d/petname.fish
	${WRKSRC}/target/release/petname completions zsh > \
		${DESTDIR}${PREFIX}/share/zsh/site-functions/_petname

.include "../../lang/rust/cargo.mk"
.include "../../mk/bsd.pkg.mk"
