# $NetBSD: Makefile,v 1.1 2026/12/28 21:17:33 alnsn Exp $

DISTNAME=	gappalib-coq-1.11.0
PKGNAME=	${DISTNAME:S/gappalib-coq/rocq-gappalib/}
CATEGORIES=	math
MASTER_SITES=	https://gappa.gitlabpages.inria.fr/releases/

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://gappa.gitlabpages.inria.fr/
COMMENT=	Gappa support library for Rocq
LICENSE=	gnu-lgpl-v3

USE_LANGUAGES=		c c++
GNU_CONFIGURE=		yes
OCAML_USE_FINDLIB=	yes
OCAML_FINDLIB_DIRS=	coq-gappa

CONFIGURE_ENV+=		COQUSERCONTRIB=${PREFIX}/${OCAML_SITELIBDIR}/coq/user-contrib

.include "../../lang/rocq/library.mk"
DEPENDS+=	rocq-stdlib>=9.2.0:../../lang/rocq-stdlib
DEPENDS+=	rocq-flocq>=4.2.2:../../math/rocq-flocq
DEPENDS+=	gappa>=1.8:../../math/gappa

SUBST_CLASSES+=		gappa
SUBST_STAGE.gappa=	pre-configure
SUBST_MESSAGE.gappa=	Fixing path to gappa.
SUBST_FILES.gappa=	src/gappatac.c
SUBST_SED.gappa=	-e 's,gappa -Bcoq-lambda,${PREFIX}/bin/gappa -Bcoq-lambda,'

SUBST_CLASSES+=		runtime
SUBST_STAGE.runtime=	pre-configure
SUBST_MESSAGE.runtime=	Renaming coq-core libraries to rocq-runtime.
SUBST_FILES.runtime=	Remakefile.in configure src/META.coq-gappa
SUBST_SED.runtime=	-e 's,coq-core\.,rocq-runtime.,g'

# INSTALL.md gives this instruction:
# ./configure && ./remake -j2 && ./remake install
do-build:
	${RUN} cd ${WRKSRC} && ${SETENV} ${MAKE_ENV} ./remake ${_MAKE_JOBS}

do-install:
	${RUN} cd ${WRKSRC} && ${SETENV} ${INSTALL_ENV} ./remake install

do-test:
	${RUN} cd ${WRKSRC} && ${SETENV} ${TEST_ENV} ./remake check

.include "../../math/ocaml-zarith/buildlink3.mk"
.include "../../lang/ocaml/ocaml.mk"
.include "../../mk/bsd.pkg.mk"
