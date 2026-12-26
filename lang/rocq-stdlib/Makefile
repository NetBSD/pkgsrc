# $NetBSD: Makefile,v 1.1 2026/12/26 22:00:41 alnsn Exp $

DISTNAME=	rocq-stdlib-9.2.0
CATEGORIES=	lang math
MASTER_SITES=	${MASTER_SITE_GITHUB:=rocq-prover/}
GITHUB_PROJECT=	stdlib
GITHUB_TAG=	V${PKGVERSION_NOREV}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://rocq-prover.org/
COMMENT=	Standard library for the Rocq theorem prover
LICENSE=	gnu-lgpl-v2.1

USE_TOOLS+=		bash gmake
OCAML_USE_FINDLIB=	yes
OCAML_USE_DUNE=		yes
DUNE_BUILD_PACKAGES=	rocq-stdlib
OPAM_INSTALL_FILES=	rocq-stdlib

.include "../../lang/rocq/library.mk"

WRKSRC=		${WRKDIR}/${GITHUB_PROJECT}-${PKGVERSION_NOREV}

.include "../../lang/ocaml/ocaml.mk"
.include "../../mk/bsd.pkg.mk"
