# $NetBSD: Makefile,v 1.90 2026/12/29 12:37:30 adam Exp $

DISTNAME=	sweeper-16.12.0
PKGREVISION=	56
CATEGORIES=	misc sysutils
COMMENT=	KDE system cleaner
MASTER_SITES=	${MASTER_SITE_KDE:=applications/16.12.0/src/}

.include "../../meta-pkgs/kde4/Makefile.kde4"

.include "../../meta-pkgs/kde4/kde4.mk"

.include "../../sysutils/desktop-file-utils/desktopdb.mk"
.include "../../x11/kdelibs4/buildlink3.mk"

.include "../../mk/bsd.pkg.mk"
