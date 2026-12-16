# $NetBSD: Makefile,v 1.4 2026/12/16 21:41:32 alnsn Exp $

PKGNAME=	minizinc-2.11.1
DISTNAME=	lib${PKGNAME}
CATEGORIES=	math
MASTER_SITES=	${MASTER_SITE_GITHUB:=MiniZinc/}
GITHUB_PROJECT=	libminizinc
GITHUB_TAG=	${PKGVERSION_NOREV}

# Download an experimental tree-sitter parser because there is no
# option to turn it off. You can export MZN_TREE_SITTER_PARSER=1
# to enable it but it doesn't parse some files.
TREE_SITTER_VERSION=	0.26.12
TREE_FELLER_VERSION=	0.1.1
TREE_SITTER_DIST=	tree-sitter-${TREE_SITTER_VERSION}.tar.gz
TREE_FELLER_DIST=	tree-feller-${TREE_FELLER_VERSION}.tar.gz

DISTFILES=	${DEFAULT_DISTFILES} \
		${TREE_SITTER_DIST} \
		${TREE_FELLER_DIST}
SITES.${TREE_SITTER_DIST}=	\
	-${MASTER_SITE_GITHUB:=tree-sitter/tree-sitter/archive/refs/tags/}v${TREE_SITTER_VERSION}.tar.gz
SITES.${TREE_FELLER_DIST}=	\
	-${MASTER_SITE_GITHUB:=Dekker1/tree-feller/archive/refs/tags/}v${TREE_FELLER_VERSION}.tar.gz

USE_LANGUAGES=		c c++
USE_CXX_FEATURES=	c++17
USE_TOOLS+=		flex bison

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://github.com/MiniZinc/libminizinc/
COMMENT=	High-level constraint modelling language
LICENSE=	mpl-2.0

CMAKE_CONFIGURE_ARGS+=	-DCMAKE_BUILD_TYPE=Release
CMAKE_CONFIGURE_ARGS+=	-DMZN_STATIC_STDLIB_DIR=${PREFIX}/share/minizinc
CMAKE_CONFIGURE_ARGS+=	-DCMAKE_DISABLE_FIND_PACKAGE_chuffed=TRUE
CMAKE_CONFIGURE_ARGS+=	-DHIGHS_PLUGIN=OFF
CMAKE_CONFIGURE_ARGS+=	-DMZN_USE_MIMALLOC=OFF
CMAKE_CONFIGURE_ARGS+=	-DMZN_BUNDLE_LIBRARIES=OFF

CMAKE_CONFIGURE_ARGS+=	\
	-DFETCHCONTENT_SOURCE_DIR_TREE-SITTER=${WRKDIR}/tree-sitter-${TREE_SITTER_VERSION}
CMAKE_CONFIGURE_ARGS+=	\
	-DFETCHCONTENT_SOURCE_DIR_TREE_FELLER=${WRKDIR}/tree-feller-${TREE_FELLER_VERSION}

# Chuffed is disabled at build time but it's discoverable at runtime:
DEPENDS+=	chuffed>=0.14.0:../../math/chuffed

WRKSRC=		${WRKDIR}/${DISTNAME}

post-patch:
	${RM} -f ${WRKSRC}/include/minizinc/process.hh.orig

.include "../../devel/cmake/build.mk"
.include "../../devel/gmp/buildlink3.mk"
.include "../../math/HiGHS/buildlink3.mk"
.include "../../math/gecode/buildlink3.mk"
.include "../../math/mpfr/buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
