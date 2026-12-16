# $NetBSD: Makefile,v 1.8 2026/12/16 14:43:34 ktnb Exp $

DISTNAME=	ait-1.16
CATEGORIES=	editors
MASTER_SITES=	ftp://ftp.NetBSD.org/pub/NetBSD/misc/ktnb/

MAINTAINER=	ktnb@NetBSD.org
HOMEPAGE=	https://notabug.org/nuclearkev/ait/
COMMENT=	Small but mighty GNU Emacs style editor
LICENSE=	modified-bsd

WRKSRC=		${WRKDIR}/ait
MAKE_FILE=	makefile

INSTALLATION_DIRS+=	bin man/man1

.include "../../mk/bsd.prefs.mk"

.if ${OPSYS} == "SunOS"
MAKE_ENV+=	LDOPTFLAGS=-Wl,-z,ignore
.endif

.include "../../mk/bsd.pkg.mk"
