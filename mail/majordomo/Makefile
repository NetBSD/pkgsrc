# $NetBSD: Makefile,v 1.63 2026/12/09 20:10:53 wiz Exp $

DISTNAME=		majordomo-1.94.5
PKGREVISION=		29
CATEGORIES=		mail
MASTER_SITES+=		# ftp://ftp-europe.sgi.com/other/majordomo/1.94.5/
EXTRACT_SUFX=		.tgz

MAINTAINER=		spz@NetBSD.org
#HOMEPAGE=		https://www.greatcircle.com/majordomo/
COMMENT=		The Majordomo mailing list manager
LICENSE=		majordomo-license

MAKE_JOBS_SAFE=		NO

RESTRICTED=		No distribution of modified binary packages to the general public
NO_BIN_ON_CDROM=	${RESTRICTED}
NO_BIN_ON_FTP=		${RESTRICTED}

CONFLICTS+=		bounce-[0-9]*

USE_TOOLS+=		perl:run

BUILD_TARGET=		wrapper
INSTALL_TARGET=		install install-wrapper
MAKE_FILE=		Makefile.netbsd
# let this Makefile handle the permissions
MAKE_FLAGS+=		INSTALL_FLAGS=
MAKE_FLAGS+=		TMPDIR=${WRKDIR}/tmp-for-install
MAKE_FLAGS+=		WRAPPER_OWNER=${ROOT_USER}
MAKE_FLAGS+=		WRAPPER_GROUP=${ROOT_GROUP}

.include "../../mk/bsd.prefs.mk"

PKG_SYSCONFSUBDIR=	majordomo
CONF_FILES+=		${EXAMPLEDIR}/aliases.majordomo ${PKG_SYSCONFDIR}/aliases
CONF_FILES+=		${EXAMPLEDIR}/majordomo.cf ${MAJORDOMO_CF}

MAJORDOMO_HOMEDIR?=	${VARBASE}/majordomo
MAJORDOMO_TMPDIR?=	${VARBASE}/majordomo/tmp
MAJORDOMO_CF?=		${PKG_SYSCONFDIR}/majordomo.cf
MAJORDOMO_USER?=	majordom
MAJORDOMO_GROUP?=	majordom

PKG_GECOS.${MAJORDOMO_USER}=	Majordomo Mailinglist Manager
PKG_HOME.${MAJORDOMO_USER}=	${MAJORDOMO_HOMEDIR}

PKG_GROUPS_VARS+=	MAJORDOMO_GROUP
PKG_USERS_VARS+=	MAJORDOMO_USER

MESSAGE_SUBST+=		HOME=${MAJORDOMO_HOMEDIR}			\
			MAJORDOMO_CF=${MAJORDOMO_CF}			\
			MAJORDOMO_USER=${MAJORDOMO_USER}		\
			MAJORDOMO_GROUP=${MAJORDOMO_GROUP}

DOCDIR=			${PREFIX}/share/doc/majordomo
DOCFILES=		Changelog FUTURE INSTALL LICENSE NEWLIST README
DOCDOCFILES=		FAQ README.sequencer list-owner-info \
			majordomo-faq.html majordomo.lisa6.ps majordomo.ora

EXAMPLEDIR=		${PREFIX}/share/examples/majordomo
EXDIRS=			archives archives/example-l digests \
			digests/example-l-digest lists
EXFILES=		example-l.passwd example-l.info
EXLISTS=		example-l example-l-digest

BUILD_DEFS+=		MAJORDOMO_TMPDIR
BUILD_DEFS+=		MAJORDOMO_HOMEDIR
BUILD_DEFS+=		MAJORDOMO_CF
BUILD_DEFS+=		VARBASE

USERGROUP_PHASE=	configure
PKG_GROUPS=		${MAJORDOMO_GROUP}
PKG_USERS=		${MAJORDOMO_USER}:${MAJORDOMO_GROUP}
OWN_DIRS_PERMS+=	${MAJORDOMO_HOMEDIR} \
			${MAJORDOMO_USER} ${MAJORDOMO_GROUP} 0755
OWN_DIRS_PERMS+=	${MAJORDOMO_HOMEDIR}/archives	\
			${MAJORDOMO_USER} ${MAJORDOMO_GROUP} 0755
OWN_DIRS_PERMS+=	${MAJORDOMO_HOMEDIR}/digests	\
			${MAJORDOMO_USER} ${MAJORDOMO_GROUP} 0755
OWN_DIRS_PERMS+=	${MAJORDOMO_HOMEDIR}/lists	\
			${MAJORDOMO_USER} ${MAJORDOMO_GROUP} 0755
OWN_DIRS_PERMS+=	${MAJORDOMO_TMPDIR} \
			${MAJORDOMO_USER} ${MAJORDOMO_GROUP} 0755

CONFIGURE_SED=		-e "s|@PREFIX@|${PREFIX}|g"			\
			-e "s|@PERL@|${PERL5}|g"			\
			-e "s|@HOME@|${MAJORDOMO_HOMEDIR}|g"		\
			-e "s|@MAJORDOMO_CF@|${MAJORDOMO_CF}|g"		\
			-e "s|@MAJORDOMO_USER@|${MAJORDOMO_USER}|g"	\
			-e "s|@MAJORDOMO_GROUP@|${MAJORDOMO_GROUP}|g"	\
			-e "s|@TMPDIR@|${MAJORDOMO_TMPDIR}|g"

MESSAGE_SED=		-e 's|$${PREFIX}|${PREFIX}|g'			\
			-e 's|$${HOME}|${HOME}|g'			\
			-e 's|$${MAJORDOMO_CF}|${MAJORDOMO_CF}|g'	\
			-e 's|$${MAJORDOMO_USER}|${MAJORDOMO_USER}|g'	\
			-e 's|$${MAJORDOMO_GROUP}|${MAJORDOMO_GROUP}|g'

MAKE_DIRS+=		${PKG_SYSCONFDIR}

REQD_DIRS_PERMS+=	${EXAMPLEDIR} ${MAJORDOMO_USER} ${MAJORDOMO_GROUP} 0755
.for dir in ${EXDIRS}
REQD_DIRS_PERMS+=	${EXAMPLEDIR}/${dir} ${MAJORDOMO_USER} ${MAJORDOMO_GROUP} 0755
INSTALLATION_DIRS+=	${EXAMPLEDIR}/${dir}
.endfor
INSTALLATION_DIRS+=	bin
INSTALLATION_DIRS+=	libexec/majordomo
INSTALLATION_DIRS+=	${DOCDIR}
INSTALLATION_DIRS+=	${PKGMANDIR}/man1
INSTALLATION_DIRS+=	${PKGMANDIR}/man8

SPECIAL_PERMS+=		bin/approve ${REAL_ROOT_USER} ${MAJORDOMO_GROUP} 0755
SPECIAL_PERMS+=		bin/bounce ${REAL_ROOT_USER} ${MAJORDOMO_GROUP} 0755
SPECIAL_PERMS+=		bin/medit ${REAL_ROOT_USER} ${MAJORDOMO_GROUP} 0755
SPECIAL_PERMS+=		libexec/majordomo/Tools/archive.pl ${REAL_ROOT_USER} ${MAJORDOMO_GROUP} 0755
SPECIAL_PERMS+=		libexec/majordomo/Tools/archive_mh.pl ${REAL_ROOT_USER} ${MAJORDOMO_GROUP} 0755
SPECIAL_PERMS+=		libexec/majordomo/Tools/digest.send ${REAL_ROOT_USER} ${MAJORDOMO_GROUP} 0755
SPECIAL_PERMS+=		libexec/majordomo/Tools/logsummary.pl ${REAL_ROOT_USER} ${MAJORDOMO_GROUP} 0755
SPECIAL_PERMS+=		libexec/majordomo/Tools/makeindex.pl ${REAL_ROOT_USER} ${MAJORDOMO_GROUP} 0755
SPECIAL_PERMS+=		libexec/majordomo/Tools/new-list ${REAL_ROOT_USER} ${MAJORDOMO_GROUP} 0755
SPECIAL_PERMS+=		libexec/majordomo/Tools/sequencer ${REAL_ROOT_USER} ${MAJORDOMO_GROUP} 0755
SPECIAL_PERMS+=		libexec/majordomo/archive ${REAL_ROOT_USER} ${MAJORDOMO_GROUP} 0755
SPECIAL_PERMS+=		libexec/majordomo/archive2.p ${REAL_ROOT_USER} ${MAJORDOMO_GROUP} 0755l
SPECIAL_PERMS+=		libexec/majordomo/bounce-remind ${REAL_ROOT_USER} ${MAJORDOMO_GROUP} 0755d
SPECIAL_PERMS+=		libexec/majordomo/config-test ${REAL_ROOT_USER} ${MAJORDOMO_GROUP} 0755
SPECIAL_PERMS+=		libexec/majordomo/config_parse.pl ${REAL_ROOT_USER} ${MAJORDOMO_GROUP} 0755
SPECIAL_PERMS+=		libexec/majordomo/digest ${REAL_ROOT_USER} ${MAJORDOMO_GROUP} 0755
SPECIAL_PERMS+=		libexec/majordomo/majordomo ${REAL_ROOT_USER} ${MAJORDOMO_GROUP} 0755
SPECIAL_PERMS+=		libexec/majordomo/majordomo.pl ${REAL_ROOT_USER} ${MAJORDOMO_GROUP} 0755
SPECIAL_PERMS+=		libexec/majordomo/majordomo_version.pl ${REAL_ROOT_USER} ${MAJORDOMO_GROUP} 0755
SPECIAL_PERMS+=		libexec/majordomo/request-answer ${REAL_ROOT_USER} ${MAJORDOMO_GROUP} 0755
SPECIAL_PERMS+=		libexec/majordomo/resend ${REAL_ROOT_USER} ${MAJORDOMO_GROUP} 0755
SPECIAL_PERMS+=		libexec/majordomo/sample.cf ${REAL_ROOT_USER} ${MAJORDOMO_GROUP} 0664
SPECIAL_PERMS+=		libexec/majordomo/shlock.pl ${REAL_ROOT_USER} ${MAJORDOMO_GROUP} 0755
SPECIAL_PERMS+=		libexec/majordomo/wrapper ${REAL_ROOT_USER} ${MAJORDOMO_GROUP} 4555
SPECIAL_PERMS+=		${EXAMPLEDIR}/archives/example-l/.keep_me ${MAJORDOMO_USER} ${MAJORDOMO_GROUP} 0644
SPECIAL_PERMS+=		${EXAMPLEDIR}/digests/example-l-digest/.keep_me ${MAJORDOMO_USER} ${MAJORDOMO_GROUP} 0644
.for file in ${EXFILES} ${EXLISTS}
SPECIAL_PERMS+=		${EXAMPLEDIR}/lists/${file} ${MAJORDOMO_USER} ${MAJORDOMO_GROUP} 0644
.endfor

do-configure:
	${SED} ${CONFIGURE_SED} ${WRKSRC}/Makefile > ${WRKSRC}/Makefile.netbsd

post-build:
	${SED} ${CONFIGURE_SED} ${WRKSRC}/sample.cf > ${WRKSRC}/majordomo.cf
	${SED} ${CONFIGURE_SED} ${FILESDIR}/aliases.majordomo		\
		> ${WRKSRC}/aliases.majordomo
	${SED}	-e 's|$${PREFIX}|${PREFIX}|g'				\
		-e 's|$${HOME}|${HOME}|g'				\
		-e 's|$${MAJORDOMO_CF}|${MAJORDOMO_CF}|g'		\
		-e 's|$${MAJORDOMO_USER}|${MAJORDOMO_USER}|g'		\
		-e 's|$${MAJORDOMO_GROUP}|${MAJORDOMO_GROUP}|g'		\
		${PKGDIR}/MESSAGE > ${WRKSRC}/post-install-notes

post-install:
	${LN} -sf archive2.pl ${DESTDIR}${PREFIX}/libexec/majordomo/archive
.for file in ${DOCFILES}
	${INSTALL_DATA} ${WRKSRC}/${file} ${DESTDIR}${DOCDIR}/${file}
.endfor
.for file in ${DOCDOCFILES}
	${INSTALL_DATA} ${WRKSRC}/Doc/${file} ${DESTDIR}${DOCDIR}/${file}
.endfor
	${INSTALL_DATA} ${WRKSRC}/post-install-notes ${DESTDIR}${DOCDIR}/post-install-notes
	${INSTALL_DATA} -m 0444 ${WRKSRC}/aliases.majordomo \
		${DESTDIR}${EXAMPLEDIR}/aliases.majordomo
	${INSTALL_DATA} ${FILESDIR}/keep_me ${DESTDIR}${EXAMPLEDIR}/archives/example-l/.keep_me
	${INSTALL_DATA} ${FILESDIR}/keep_me ${DESTDIR}${EXAMPLEDIR}/digests/example-l-digest/.keep_me
.for file in ${EXFILES}
	${INSTALL_DATA} ${FILESDIR}/${file} ${DESTDIR}${EXAMPLEDIR}/lists/${file}
.endfor
.for file in ${EXLISTS}
	${INSTALL_DATA} /dev/null ${DESTDIR}${EXAMPLEDIR}/lists/${file}
.endfor
	${LN} -sf example-l.info ${DESTDIR}${EXAMPLEDIR}/lists/example-l-digest.info
	${LN} -sf example-l.passwd ${DESTDIR}${EXAMPLEDIR}/lists/example-l-digest.passwd
	${INSTALL_DATA} -m 0444 ${WRKSRC}/majordomo.cf \
		${DESTDIR}${EXAMPLEDIR}/majordomo.cf

# verify installation; requires interaction
test: install
	${PREFIX}/libexec/majordomo/wrapper config-test

.include "../../mk/bsd.pkg.mk"
