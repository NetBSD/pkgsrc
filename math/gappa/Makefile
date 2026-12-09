# $NetBSD: Makefile,v 1.6 2026/12/09 21:31:13 nros Exp $

DISTNAME=	gappa-1.6.1
CATEGORIES=	math
MASTER_SITES=	https://gappa.gitlabpages.inria.fr/releases/

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	http://gappa.gforge.inria.fr/
COMMENT=	Formal verification tool for numerical programs
LICENSE=	cecill-2.1 OR gnu-gpl-v3

GNU_CONFIGURE=	yes
USE_LANGUAGES+=	c c++

MAKE_PROGRAM=	${WRKSRC}/remake
MAKE_FILE=	Remakefile
TEST_TARGET=	check

FORCE_CXX_STD+=		c++11
USE_CXX_FEATURES+=	c++11

LDFLAGS.SunOS+=	-lsocket -lnsl

.include "../../devel/boost-headers/buildlink3.mk"
.include "../../devel/gmp/buildlink3.mk"
.include "../../math/mpfr/buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
