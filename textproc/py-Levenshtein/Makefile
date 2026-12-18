# $NetBSD: Makefile,v 1.30 2026/12/18 09:19:07 adam Exp $

DISTNAME=	levenshtein-0.28.0
PKGNAME=	${PYPKGPREFIX}-${DISTNAME:S/l/L/}
CATEGORIES=	textproc python
MASTER_SITES=	${MASTER_SITE_PYPI:=l/levenshtein/}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://github.com/maxbachmann/Levenshtein
COMMENT=	Python extension for computing string edit distances
LICENSE=	gnu-gpl-v2

TOOL_DEPENDS+=	cmake>=3.15:../../devel/cmake
TOOL_DEPENDS+=	${PYPKGPREFIX}-scikit-build-core>=0.11:../../devel/py-scikit-build-core
DEPENDS+=	${PYPKGPREFIX}-rapidfuzz>=4.0.0:../../textproc/py-rapidfuzz

USE_CXX_FEATURES=	c++17
USE_LANGUAGES=		c c++

PYTHON_VERSIONS_INCOMPATIBLE=	311

post-install:
	${RM} ${DESTDIR}${PREFIX}/${PYSITELIB}/Levenshtein/CMakeLists.txt.orig

.include "../../lang/python/wheel.mk"
.include "../../mk/bsd.pkg.mk"
