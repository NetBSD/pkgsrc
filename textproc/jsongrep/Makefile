# $NetBSD: Makefile,v 1.6 2026/12/26 19:36:56 wiz Exp $

DISTNAME=	jsongrep-0.11.0
CATEGORIES=	textproc
MASTER_SITES=	${MASTER_SITE_GITHUB:=micahkepe/}
GITHUB_TAG=	v${PKGVERSION_NOREV}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://github.com/micahkepe/jsongrep/
COMMENT=	Path query language over JSON documents
LICENSE=	mit

INSTALLATION_DIRS+=	${PKGMANDIR}/man1
INSTALLATION_DIRS+=	share/bash-completion/completions
INSTALLATION_DIRS+=	share/fish/vendor_completions.d
INSTALLATION_DIRS+=	share/zsh/site-functions

post-build:
	cd ${WRKSRC} && target/release/jg --generate bash > jg.bash
	cd ${WRKSRC} && target/release/jg --generate fish > jg.fish
	cd ${WRKSRC} && target/release/jg --generate zsh > jg.zsh
	cd ${WRKSRC} && target/release/jg --generate man > jg.1

post-install:
	cd ${WRKSRC} && ${INSTALL_MAN} jg.1 ${DESTDIR}${PREFIX}/${PKGMANDIR}/man1
	cd ${WRKSRC} && ${INSTALL_DATA} jg.bash ${DESTDIR}${PREFIX}/share/bash-completion/completions/jg
	cd ${WRKSRC} && ${INSTALL_DATA} jg.fish ${DESTDIR}${PREFIX}/share/fish/vendor_completions.d/rg.fish
	cd ${WRKSRC} && ${INSTALL_DATA} jg.zsh ${DESTDIR}${PREFIX}/share/zsh/site-functions/_jg

.include "cargo-depends.mk"

.include "../../lang/rust/cargo.mk"
.include "../../mk/bsd.pkg.mk"
