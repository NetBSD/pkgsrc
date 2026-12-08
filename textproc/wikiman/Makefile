# $NetBSD: Makefile,v 1.1 2026/12/08 19:47:41 wiz Exp $

DISTNAME=	wikiman-2.14.1
CATEGORIES=	textproc
MASTER_SITES=	${MASTER_SITE_GITHUB:=filiparag/}
GITHUB_TAG=	${PKGVERSION_NOREV}

MAINTAINER=	m.v.araujo.daniel@gmail.com
HOMEPAGE=	https://github.com/filiparag/wikiman/
COMMENT=	Offline search engine for manual pages and wikis
LICENSE=	mit

DEPENDS+=	coreutils-[0-9]*:../../sysutils/coreutils
DEPENDS+=	findutils-[0-9]*:../../sysutils/findutils
DEPENDS+=	fzf-[0-9]*:../../sysutils/fzf
DEPENDS+=	gawk-[0-9]*:../../lang/gawk
DEPENDS+=	parallel-[0-9]*:../../parallel/parallel
DEPENDS+=	ripgrep-[0-9]*:../../textproc/ripgrep
DEPENDS+=	w3m-[0-9]*:../../www/w3m

USE_LANGUAGES=	# none
NO_BUILD=	yes

SUBST_CLASSES+=		paths
SUBST_STAGE.paths=	pre-configure
SUBST_FILES.paths=	wikiman.sh sources/man.sh
SUBST_SED.paths=	-e 's|/usr/local/etc|${PKG_SYSCONFDIR}|g'
SUBST_SED.paths+=	-e 's|/usr/local|${PREFIX}|g'
SUBST_SED.paths+=	-e "s|^conf_find='find'|conf_find='gfind'|"
SUBST_SED.paths+=	-e "s|^conf_awk='awk'|conf_awk='gawk'|"
SUBST_SED.paths+=	-e "s|^conf_sort='sort'|conf_sort='gsort'|"
SUBST_SED.paths+=	-e 's,manpath |,echo /usr/share/man:${PREFIX}/man:${X11BASE}/man |,'
SUBST_SED.paths+=	-e 's,manpath 2>/dev/null,echo /usr/share/man:${PREFIX}/man:${X11BASE}/man,'
SUBST_SED.paths+=	-e 's,apropos -M \$$man_search_dirs,apropos,'
SUBST_SED.paths+=	-e 's,man -S %s -L %s %s,man -s %s%.0s %s,g'

SUBST_CLASSES+=		docs
SUBST_STAGE.docs=	pre-configure
SUBST_FILES.docs=	wikiman.1.man
SUBST_SED.docs=		-e 's|/etc/wikiman\.conf|${PKG_SYSCONFDIR}/wikiman.conf|g'

EGDIR=		${PREFIX}/share/examples/wikiman
CONF_FILES+=	${EGDIR}/wikiman.conf ${PKG_SYSCONFDIR}/wikiman.conf

INSTALLATION_DIRS=	bin ${PKGMANDIR}/man1 share/doc/wikiman
INSTALLATION_DIRS+=	share/examples/wikiman
INSTALLATION_DIRS+=	share/wikiman/sources share/wikiman/widgets
INSTALLATION_DIRS+=	share/bash-completion/completions
INSTALLATION_DIRS+=	share/fish/completions share/zsh/site-functions

do-install:
	${INSTALL_SCRIPT} ${WRKSRC}/wikiman.sh ${DESTDIR}${PREFIX}/bin/wikiman
	${INSTALL_MAN} ${WRKSRC}/wikiman.1.man ${DESTDIR}${PREFIX}/${PKGMANDIR}/man1/wikiman.1
	${INSTALL_DATA} ${WRKSRC}/README.md ${DESTDIR}${PREFIX}/share/doc/wikiman
	${INSTALL_DATA} ${WRKSRC}/wikiman.conf ${DESTDIR}${EGDIR}
	${INSTALL_SCRIPT} ${WRKSRC}/sources/*.sh ${DESTDIR}${PREFIX}/share/wikiman/sources
	${INSTALL_DATA} ${WRKSRC}/widgets/widget.* ${DESTDIR}${PREFIX}/share/wikiman/widgets
	${INSTALL_DATA} ${WRKSRC}/completions/completions.bash ${DESTDIR}${PREFIX}/share/bash-completion/completions/wikiman
	${INSTALL_DATA} ${WRKSRC}/completions/completions.fish ${DESTDIR}${PREFIX}/share/fish/completions/wikiman.fish
	${INSTALL_DATA} ${WRKSRC}/completions/completions.zsh ${DESTDIR}${PREFIX}/share/zsh/site-functions/_wikiman

.include "../../mk/bsd.pkg.mk"
