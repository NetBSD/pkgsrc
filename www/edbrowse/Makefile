# $NetBSD: Makefile,v 1.11 2026/12/17 17:12:18 adam Exp $

DISTNAME=	edbrowse-3.8.19
PKGREVISION=	1
CATEGORIES=	www
MASTER_SITES=	${MASTER_SITE_GITHUB:=CMB/}
GITHUB_TAG=	v${PKGVERSION_NOREV}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://edbrowse.org/
COMMENT=	Command Line Editor & Browser
LICENSE=	gnu-gpl-v2 AND mit

USE_TOOLS+=	gmake perl:build
USE_LANGUAGES=	c c++

NO_CONFIGURE=	yes

SUBST_CLASSES+=		man
SUBST_STAGE.man=	post-extract
SUBST_MESSAGE.man=	Fixing paths in man page
SUBST_FILES.man=	doc/*.1
SUBST_SED.man=		-E -e '/usersguide\.html/ s,/usr(/local)?/,${PREFIX},g'

MAKE_FILE=		makefile

PTHREAD_AUTO_VARS=	yes
PTHREAD_OPTS=		require

BUILDLINK_TRANSFORM+=	rm:-lpthread rm:-Wall \
			opt:-ldl:${BUILDLINK_LDADD.dl:Q} \
			opt:-lopenssl:${BUILDLINK_LDADD.openssl:Q}

LDFLAGS+=	-lcurl -lodbc -lpcre2-8 -lqjs -lreadline -ltermcap \
			-lssl -lcrypto
MAKE_FLAGS+=	QUICKJS_PKG=quickjs-ng

DOCDIR=			share/doc/${PKGBASE}

AUTO_MKDIRS=		yes

do-install:
	${INSTALL_MAN} ${WRKSRC}/doc/man-edbrowse-freebsd.1 \
		${DESTDIR}${PREFIX}/${PKGMANDIR}/man1/${PKGBASE}.1
	${INSTALL_PROGRAM} ${WRKSRC}/src/edbrowse	\
		${DESTDIR}${PREFIX}/bin

post-install:
	${INSTALL_DATA} ${WRKSRC}/doc/usersguide.html	\
		${DESTDIR}${PREFIX}/${DOCDIR}

.include "../../databases/unixodbc/buildlink3.mk"
.include "../../security/openssl/buildlink3.mk"
.include "../../lang/quickjs-ng/buildlink3.mk"
.include "../../devel/pcre2/buildlink3.mk"
.include "../../www/curl/buildlink3.mk"
.include "../../mk/readline.buildlink3.mk"
.include "../../mk/dlopen.buildlink3.mk"
.include "../../mk/pthread.buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
