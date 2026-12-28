# $NetBSD: Makefile,v 1.29 2026/12/28 14:28:57 alnsn Exp $

DISTNAME=	why3-1.9.0
PKGREVISION=	1
CATEGORIES=	devel
MASTER_SITES=	https://why3.gitlabpages.inria.fr/releases/

MAINTAINER=	jihbed.research@gmail.com
HOMEPAGE=	https://www.why3.org/
COMMENT=	Platform for deductive program verification
LICENSE=	gnu-lgpl-v2.1

TOOL_DEPENDS+=	ocaml-dune>=2.9:../../devel/ocaml-dune
TOOL_DEPENDS+=	ocaml-findlib-[0-9]*:../../devel/ocaml-findlib
DEPENDS+=	menhir-[0-9]*:../../devel/menhir

GNU_CONFIGURE=	yes
USE_TOOLS+=	gmake

CONFIGURE_ARGS+=	--disable-emacs-compilation
INSTALL_TARGET=		install install-lib
INSTALL_MAKE_FLAGS+=	OCAMLINSTALLLIB=${PREFIX}/lib/ocaml/site-lib

LDFLAGS.SunOS+=		-lsocket

.include "options.mk"

.include "../../lang/ocaml/buildlink3.mk"
.include "../../archivers/ocaml-zip/buildlink3.mk"
.include "../../devel/ocamlgraph/buildlink3.mk"
.include "../../math/ocaml-zarith/buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
