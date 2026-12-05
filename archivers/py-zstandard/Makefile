# $NetBSD: Makefile,v 1.40 2026/12/05 06:11:02 kim Exp $

DISTNAME=	zstandard-0.26.0
PKGNAME=	${PYPKGPREFIX}-${DISTNAME}
CATEGORIES=	archivers python
MASTER_SITES=	${MASTER_SITE_PYPI:=z/zstandard/}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://github.com/indygreg/python-zstandard
COMMENT=	Zstandard bindings for Python
LICENSE=	modified-bsd

TOOL_DEPENDS+=	${PYPKGPREFIX}-setuptools>=78:../../devel/py-setuptools
DEPENDS+=	${PYPKGPREFIX}-cffi>=2.1.0:../../devel/py-cffi
TEST_DEPENDS+=	${PYPKGPREFIX}-hypothesis-[0-9]*:../../devel/py-hypothesis
TEST_DEPENDS+=	${PYPKGPREFIX}-test-[0-9]*:../../devel/py-test

.include "../../mk/bsd.prefs.mk"
# qsort_r(3) was added in NetBSD 11.0
.if ${OPSYS} == "NetBSD" && ${OPSYS_VERSION} < 110000
CPPFLAGS+=	-DZDICT_QSORT=ZDICT_QSORT_C90
.endif

# upstream only supports its bundled copy of zstd
# https://python-zstandard.readthedocs.io/en/latest/projectinfo.html#bundling-of-zstandard-source-code
#BUILDLINK_API_DEPENDS.zstd+=	zstd>=1.6.0
#.include "../../archivers/zstd/buildlink3.mk"

# Run the tests against the built module, once per backend. Use a copy
# of the tests outside WRKSRC so that the unbuilt zstandard directory
# there is not picked up.
do-test:
	${RUN} ${MKDIR} ${WRKDIR}/t && \
	${CP} -R ${WRKSRC}/tests ${WRKDIR}/t/
.for policy in cext cffi
	${RUN} cd ${WRKDIR}/t && ${SETENV} ${TEST_ENV} \
	PYTHONPATH=$$(echo ${WRKSRC}/build/lib.*) \
	PYTHON_ZSTANDARD_IMPORT_POLICY=${policy} \
	pytest-${PYVERSSUFFIX}
.endfor

.include "../../lang/python/wheel.mk"
.include "../../mk/bsd.pkg.mk"
