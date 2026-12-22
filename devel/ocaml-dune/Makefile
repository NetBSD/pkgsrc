# $NetBSD: Makefile,v 1.22 2026/12/22 23:09:21 wiedi Exp $

.include "Makefile.common"

PKGNAME=	ocaml-${DISTNAME}
PKGREVISION=	1
CATEGORIES=	devel

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://github.com/ocaml/dune/
COMMENT=	Composable build system for OCaml

CONFLICTS=	ocaml-jbuilder-[0-9]*
SUPERSEDES=	ocaml-jbuilder-[0-9]*

USE_TOOLS+=		gmake git
USE_LANGUAGES=		# none
UNLIMIT_RESOURCES+=	stacksize

HAS_CONFIGURE=		yes
CONFIGURE_ARGS=		--libdir ${PREFIX}/lib/ocaml --libdir ${PREFIX}/${OCAML_SITELIBDIR}

BUILD_TARGET=		release
MAKE_ENV+=		MAKE_JOBS=${MAKE_JOBS:U1}
INSTALLATION_DIRS+=	bin ${PKGMANDIR}/man1 ${PKGMANDIR}/man5 ${OCAML_SITELIBDIR}/dune

CFLAGS.SunOS+=		-D__EXTENSIONS__ -DEV_USE_INOTIFY=0

OCAML_USE_FINDLIB=	yes
OCAML_FINDLIB_DIRS=	dune

# The configure script has a `--mandir' option, but it doesn't seem to be respected.
post-install:
	@${STEP_MSG} Fixing man page installation directory
.for section in man1 man5
	${RUN} ${MV} ${DESTDIR}${PREFIX}/man/${section}/* \
	    ${DESTDIR}${PREFIX}/${PKGMANDIR}/${section}/ || ${TRUE}
.endfor

.include "../../lang/ocaml/ocaml.mk"

.include "../../mk/bsd.pkg.mk"
