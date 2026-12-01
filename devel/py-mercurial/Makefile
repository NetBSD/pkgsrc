# $NetBSD: Makefile,v 1.115 2026/12/01 07:48:15 wiz Exp $
#
# Changelog sometimes at: https://mercurial-scm.org/news

DISTNAME=	mercurial-${VERSION}
PKGNAME=	${PYPKGPREFIX}-${DISTNAME}
CATEGORIES=	devel scm
MASTER_SITES=	https://www.mercurial-scm.org/release/

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://www.mercurial-scm.org/
COMMENT=	Fast, lightweight source control management system
LICENSE=	gnu-gpl-v2 OR gnu-gpl-v3 # OR newer

# FIXME: Fails to build locale files when devel/py-setuptools-gettext is installed.
TOOL_DEPENDS+=	${PYPKGPREFIX}-setuptools>=78:../../devel/py-setuptools
TOOL_DEPENDS+=	${PYPKGPREFIX}-setuptools_scm>=8.1.0:../../devel/py-setuptools_scm
TEST_DEPENDS+=	${PYPKGPREFIX}-pip>=0:../../devel/py-pip
TEST_DEPENDS+=	${PYPKGPREFIX}-wheel>=0:../../devel/py-wheel

# FIXME: supposed to switch to system zstandard, but even with that, still compiles its own
#DEPENDS+=	${PYPKGPREFIX}-zstandard>=0.25.0:../../archivers/py-zstandard
#MAKE_ENV+=	HGZSTDPOLICY=system

USE_TOOLS+=	gmake msgfmt

CPPFLAGS.SunOS+=	-D_XOPEN_SOURCE=600	# msg_control
LDFLAGS.SunOS+=		-lsocket

INSTALLATION_DIRS=	bin ${PKGMANDIR}/man1 ${PKGMANDIR}/man5
INSTALLATION_DIRS+=	share/doc/mercurial

PYTHON_SELF_CONFLICT=	yes

.include "version.mk"

USE_TOOLS+=	bash:test
# Test status as of 7.2.5 as !root
# Ran 994 tests, 84 skipped, 8 failed.
# Failed test-copies-chain-merge.t#pull: timed out
# Failed test-copies-chain-merge.t#pull-upgrade: timed out
# Failed test-copies-chain-merge.t#push: timed out
# Failed test-copies-chain-merge.t#push-upgrade: timed out
# Failed test-copies-chain-merge.t#sidedata: timed out
# Failed test-copies-chain-merge.t#upgraded: timed out
# Failed test-copies-chain-merge.t#upgraded-parallel: timed out
# Failed test-revlog-mmapindex.t: output changed

.if make(test)
# tries to build/install wheel
ALLOW_NETWORK_ACCESS=
.endif

post-build:
	${RUN} cd ${WRKSRC} && ${BUILD_MAKE_CMD} build-chg

post-install:
	cd ${WRKSRC} && PYTHON=${PYTHONBIN} make install-chg \
	    PREFIX=${DESTDIR}${PREFIX} \
	    MANDIR=${DESTDIR}${PREFIX}/${PKGMANDIR}/man1
	${INSTALL_DATA} ${WRKSRC}/doc/*.1  ${DESTDIR}${PREFIX}/${PKGMANDIR}/man1
	${INSTALL_DATA} ${WRKSRC}/doc/*.5  ${DESTDIR}${PREFIX}/${PKGMANDIR}/man5
	${INSTALL_DATA} ${WRKSRC}/README.rst  \
		${DESTDIR}${PREFIX}/share/doc/mercurial

do-test:
	cd ${WRKSRC}/tests && ${SETENV} CARGO=/dev/null ${PYTHONBIN} run-tests.py -j${_MAKE_JOBS_N}

.include "../../lang/python/batteries-included.mk"
.include "../../lang/python/wheel.mk"
.include "../../mk/bsd.pkg.mk"
