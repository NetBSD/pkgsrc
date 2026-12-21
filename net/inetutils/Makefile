# $NetBSD: Makefile,v 1.18 2026/12/21 10:08:13 wiedi Exp $

DISTNAME=	inetutils-2.8
PKGREVISION=	3
CATEGORIES=	net
MASTER_SITES=	${MASTER_SITE_GNU:=inetutils/}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://www.gnu.org/software/inetutils/
COMMENT=	GNU network utilities
LICENSE=	gnu-gpl-v3

TOOL_DEPENDS+=		help2man-[0-9]*:../../converters/help2man

# as of 2.8:
# two test failure due to ctype(3) misuse, reported upstream per email

USE_TOOLS+=		makeinfo yacc
INFO_FILES=		yes

GNU_CONFIGURE=		yes
CONFIGURE_ARGS+=	--program-prefix=g
CONFIGURE_ENV+=		inetutils_cv_path_cp=${CP:Q}

CFLAGS.NetBSD+=		-Wno-error=incompatible-pointer-types	# incompatible telopts definition
LDFLAGS.SunOS+=		-lsocket -lnsl

.for prog in ping ping6 rcp rlogin rsh traceroute
SPECIAL_PERMS+=		bin/g${prog} ${SETUID_ROOT_PERMS}
.endfor

TEST_TARGET=		check

AUTO_MKDIRS=		yes

LN_CLIENT_LIST=		dnsdomainname ftp hostname ifconfig logger ping ping6 \
			rcp rexec rlogin rsh telnet tftp traceroute whois

LN_DAEMON_LIST=		ftpd inetd rexecd rlogind rshd syslogd telnetd tftpd uucpd

.include "../../mk/bsd.prefs.mk"

PLIST_VARS+=		talk
.if exists(/usr/include/protocols/talkd.h) || \
	(defined(OSX_SDK_PATH) && exists(${OSX_SDK_PATH}/usr/include/protocols/talkd.h))
PLIST.talk=		yes
LN_CLIENT_LIST+=	talk
LN_DAEMON_LIST+=	talkd
.endif

PRINT_PLIST_AWK+=	{ if (/talk/) $$0 = "$${PLIST.talk}" $$0 }

post-install:
.for f in ${LN_CLIENT_LIST}
	${LN} -sf ${PREFIX}/bin/g${f} ${DESTDIR}${PREFIX}/${PKGGNUDIR}bin/${f}
	${LN} -sf ${PREFIX}/${PKGMANDIR}/man1/g${f}.1 ${DESTDIR}${PREFIX}/${PKGGNUDIR}${PKGMANDIR}/man1/${f}.1
.endfor
.for f in ${LN_DAEMON_LIST}
	${LN} -sf ${PREFIX}/libexec/g${f} ${DESTDIR}${PREFIX}/${PKGGNUDIR}libexec/${f}
	${LN} -sf ${PREFIX}/${PKGMANDIR}/man8/g${f}.8 ${DESTDIR}${PREFIX}/${PKGGNUDIR}${PKGMANDIR}/man8/${f}.8
.endfor

.include "../../mk/curses.buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
