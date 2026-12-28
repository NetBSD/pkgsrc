# $NetBSD: Makefile,v 1.1 2026/12/28 12:40:35 alnsn Exp $

DISTNAME=	flocq-4.2.2
PKGNAME=	rocq-${DISTNAME}
CATEGORIES=	math
MASTER_SITES=	https://flocq.gitlabpages.inria.fr/releases/

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://flocq.gitlabpages.inria.fr/
COMMENT=	Formalization of floating-point arithmetic in Rocq
LICENSE=	gnu-lgpl-v3

USE_LANGUAGES=	c++
GNU_CONFIGURE=	yes

CONFIGURE_ENV+=	COQUSERCONTRIB=${PREFIX}/${OCAML_SITELIBDIR}/coq/user-contrib

.include "../../lang/rocq/library.mk"
DEPENDS+=	rocq-stdlib>=9.2.0:../../lang/rocq-stdlib

# Flocq website gives this instruction:
# ./configure && ./remake --jobs=2 && ./remake install
do-build:
	${RUN} cd ${WRKSRC} && ${SETENV} ${MAKE_ENV} ./remake ${_MAKE_JOBS}

do-install:
	${RUN} cd ${WRKSRC} && ${SETENV} ${INSTALL_ENV} ./remake install

.include "../../lang/ocaml/ocaml.mk"
.include "../../mk/bsd.pkg.mk"
