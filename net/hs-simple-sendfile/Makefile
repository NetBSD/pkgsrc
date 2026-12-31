# $NetBSD: Makefile,v 1.17 2026/12/31 12:18:35 pho Exp $

DISTNAME=	simple-sendfile-0.2.34
CATEGORIES=	net

MAINTAINER=	pho@cielonegro.org
COMMENT=	Cross platform library for the sendfile system call
LICENSE=	modified-bsd

.include "../../mk/bsd.fast.prefs.mk"

PLIST_SRC=	PLIST.common
.include "../../net/hs-network/buildlink3.mk"
.if ${OPSYS} == "FreeBSD" || ${OPSYS} == "Darwin"
PLIST_SRC+=	PLIST.bsd
.elif ${OPSYS} == "Linux"
PLIST_SRC+=	PLIST.linux
.else
PLIST_SRC+=	PLIST.others
.include "../../devel/hs-conduit/buildlink3.mk"
.include "../../devel/hs-conduit-extra/buildlink3.mk"
.endif
.include "../../mk/haskell.mk"
.include "../../mk/bsd.pkg.mk"
