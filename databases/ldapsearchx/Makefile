# $NetBSD: Makefile,v 1.1 2026/12/08 16:12:16 manu Exp $
#

DISTNAME=	ldapsearchx-0.3
CATEGORIES=	databases
MASTER_SITES=	http://ftp.espci.fr/pub/ldapsearchx/
EXTRACT_SUFX=	.tgz

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://ftp.espci.fr/pub/ldapsearchx/
COMMENT=	Ldapsearch wrapper to display non-ASCII text
LICENSE=	modified-bsd

PKG_DESTDIR_SUPPORT=	user-destdir

INSTALLATION_DIRS+=	bin

do-install:
	${INSTALL_PROGRAM} ${WRKSRC}/ldapsearchx ${DESTDIR}${PREFIX}/bin/

.include "../../mk/bsd.pkg.mk"
