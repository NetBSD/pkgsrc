# $NetBSD: Makefile,v 1.5 2026/12/16 18:08:08 drixter Exp $

DISTNAME=	proc-cli-2.6.0
CATEGORIES=	sysutils
MASTER_SITES=	${MASTER_SITE_GITHUB:=yazeed/}
GITHUB_TAG=	v${PKGVERSION_NOREV}

MAINTAINER=	me@yazeed.com
HOMEPAGE=	https://proc-cli.com/
COMMENT=	Semantic CLI tool for process management
LICENSE=	mit

.include "cargo-depends.mk"

RUST_REQ=	1.88.0

PROC=		${WRKSRC}/target/release/proc

post-build:
	@${STEP_MSG} "Creating manual pages..."
	${RUN}${PROC} manpage --dir ${WRKDIR}/man
	@${STEP_MSG} "Creating completion rules..."
	${RUN}${PROC} completions bash > ${WRKDIR}/proc-completion.bash
	${RUN}${PROC} completions fish > ${WRKDIR}/proc-completion.fish
	${RUN}${PROC} completions zsh > ${WRKDIR}/proc-completion.zsh

INSTALLATION_DIRS+=	${PKGMANDIR}/man1
INSTALLATION_DIRS+=	share/bash-completion/completions
INSTALLATION_DIRS+=	share/fish/vendor_completions.d
INSTALLATION_DIRS+=	share/zsh/site-functions

post-install:
	${INSTALL_MAN} ${WRKDIR}/man/*.1 \
	  ${DESTDIR}${PREFIX}/${PKGMANDIR}/man1
	${INSTALL_DATA} ${WRKDIR}/proc-completion.bash \
	  ${DESTDIR}${PREFIX}/share/bash-completion/completions/proc
	${INSTALL_DATA} ${WRKDIR}/proc-completion.fish \
	  ${DESTDIR}${PREFIX}/share/fish/vendor_completions.d/proc.fish
	${INSTALL_DATA} ${WRKDIR}/proc-completion.zsh \
	  ${DESTDIR}${PREFIX}/share/zsh/site-functions/_proc

.include "../../lang/rust/cargo.mk"
.include "../../mk/bsd.pkg.mk"
