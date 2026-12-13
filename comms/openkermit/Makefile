# $NetBSD: Makefile,v 1.1 2026/12/13 13:56:30 gdt Exp $

DISTNAME=	ckermit-${PKGVERSION_NOREV}
PKGNAME=	openkermit-11.0.504
CATEGORIES=	comms
# \todo Change to ${MASTER_SITE_GITHUB:=OpenKermit/} and adjust.
MASTER_SITES=	https://github.com/OpenKermit/ckermit/archive/refs/tags/
DISTFILES=	v${PKGVERSION_NOREV}${EXTRACT_SUFX}

MAINTAINER=	gdt@NetBSD.org
HOMEPAGE=	https://www.openkermit.org/
COMMENT=	Network and serial communication, file transfer, and scripting utility

CONFLICTS+=	kermit-[0-9]*	# Both install kermit.

# UNIX C-Kermit 9.0 has been released with the Revised 3-Clause BSD License.
# http://www.columbia.edu/kermit/licensing.html
LICENSE=	modified-bsd

.include "../../mk/bsd.prefs.mk"

DIST_SUBDIR=	${PKGNAME_NOREV}
BUILD_DEFS+=	KFLAGS LIBS MANINSTALL
MAKE_ENV+=	KFLAGS=${KFLAGS:Q} LIBS=${LIBS:Q}
MAKE_FILE=	makefile

LIBS+=		${BUILDLINK_LDADD.termcap}

#KFLAGS+=	-DNODEBUG -DNOOLDMODEMS
KFLAGS+=	${BUILDLINK_CPPFLAGS}
LIBS+=		${BUILDLINK_LDFLAGS} ${LDFLAGS}

.include "options.mk"

INSTALLATION_DIRS=	bin ${PKGMANDIR}/man1 share/doc/kermit

do-install:
	${INSTALL_PROGRAM} ${WRKSRC}/wermit ${DESTDIR}${PREFIX}/bin/kermit
	${INSTALL_DATA} ${WRKSRC}/COPYING.TXT ${DESTDIR}${PREFIX}/share/doc/kermit
	${INSTALL_MAN} ${WRKSRC}/ckuker.nr \
		${DESTDIR}${PREFIX}/${PKGMANDIR}/man1/kermit.1

# Test suite: C unit tests (make check) and the Python integration
# suite (pytest).
#
# devel/check is buildlinked (DEPMETHOD=build) rather than listed in
# TEST_DEPENDS, since its headers and library must be visible to the sandboxed
# compiler wrapper during "bmake test". Bare TEST_DEPENDS doesn't add the
# package to # the buildlink tree the wrapper actually allows -I/-L flags into.
# Gated on make(test) so a plain "bmake install" (no testing) does not pull in
# devel/check as a build dependency it will never use.
.if make(test) || defined(PKGSRC_RUN_TEST)
BUILDLINK_DEPMETHOD.check=	build
.include "../../devel/check/buildlink3.mk"
.endif

TEST_DEPENDS+=	${PYPKGPREFIX}-test-[0-9]*:../../devel/py-test
TEST_DEPENDS+=	${PYPKGPREFIX}-test-xdist-[0-9]*:../../devel/py-test-xdist
TEST_DEPENDS+=	${PYPKGPREFIX}-test-timeout-[0-9]*:../../devel/py-test-timeout
TEST_DEPENDS+=	${PYPKGPREFIX}-pyftpdlib-[0-9]*:../../net/py-pyftpdlib
# Python itself is only needed to run the test suite, not at runtime
# or to build wermit; keep it out of the installed package's DEPENDS.
PYTHON_FOR_BUILD_ONLY=	test
.include "../../lang/python/pyversion.mk"

# test_kermit_transfer_protocol_options' jumbo-packet (9024-byte) "send" cases
# over the pseudoterminal transport are excluded.  Upstream CI testing observed
# that write() sometimes returns a value indicating more bytes were written
# than were actually sent down the pty.  Kermit's automatic adaptive packet
# size will detect this and work around it in the wild in normal modes, but the
# tests intentionally force extreme edge cases (jumbo packets, forbidding
# packet size renegotiation, etc).
#
# This is noted upstream at https://www.openkermit.org/ckermit/platforms/
# alongside the known workaround: "sysctl -w kern.tty.qsize=65536", which
# follows the advice in that file related to a similar issue with PPP.  Ustream
# CI, which has full control over the testing VM, applies this change prior to
# running tests.  Here we lack that kind of control over the system
# environment, so we skip the tests that would otherwise be flaky due to this
# issue.
#
# This issue existed in C-Kermit 9.x as well, but there was no test suite in
# that version and therefore it was mostly invisible, since the triggering
# conditions are rare in normal use.  This being a kernel issue, there is
# nothing else we can do at the Kermit level about it.  So, here it is
# appropriate to simply skip the relevant test cases.
PYTEST_DESELECT_EXPR=	pseudoterminal and jumbopkt and send

do-test:
	cd ${WRKSRC} && ${MAKE_PROGRAM} check \
	    CHECK_LIBS_CMD='echo ${BUILDLINK_CPPFLAGS} ${BUILDLINK_LDFLAGS} -lcheck'
	${RUN} ${MKDIR} ${WRKDIR}/pytest-tmp
	cd ${WRKSRC} && TMPDIR=${WRKDIR}/pytest-tmp ${PYTHONBIN} -m pytest -n4 -q \
	    -k "not (${PYTEST_DESELECT_EXPR})"

.include "../../mk/curses.buildlink3.mk"
.include "../../mk/termcap.buildlink3.mk"

.if ${OPSYS} == "Darwin"
.  if !empty(OS_VERSION:M??.*)
BUILD_TARGET_OPSYS=	macosx10.6
.  elif !empty(OS_VERSION:M9.*)
BUILD_TARGET_OPSYS=	macosx10.5
.  elif !empty(OS_VERSION:M8.*)
BUILD_TARGET_OPSYS=	macosx10.4
.  elif empty(OS_VERSION:M7.*)
BUILD_TARGET_OPSYS=	macosx103.9
.  else
BUILD_TARGET_OPSYS=	macosx10
.  endif
.elif ${OPSYS} == "Linux"
BUILD_TARGET_OPSYS=	linux
MAKE_ENV+=		HAVE_LIBCURSES=-l${BUILDLINK_LIBNAME.curses}
.  if ${CURSES_TYPE} == "ncurses"
MAKE_ENV+=		HAVE_CURSES=-DCK_NCURSES
.  else
MAKE_ENV+=		HAVE_CURSES=-DCK_NCURSES
.  endif
.elif ${OPSYS} == "SunOS"
BUILD_TARGET_OPSYS=	solaris11g
.elif ${OPSYS} == "IRIX"
BUILD_TARGET_OPSYS=	irix${OS_VERSION:C/\.//g}
.else
BUILD_TARGET_OPSYS=	netbsd
.endif

BUILD_TARGET=	${BUILD_TARGET_OPSYS}${BUILD_TARGET_OPTIONS:ts}

.include "../../mk/pam.buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
