# $NetBSD: Makefile,v 1.10 2026/12/30 16:32:16 drixter Exp $
#

DISTNAME=	usbids-20261225
CATEGORIES=	misc
MASTER_SITES=	${MASTER_SITE_GITHUB:=usbids/}
GITHUB_PROJECT=	usbids
GITHUB_TAG=	1db7614e9a896ff26041f2d4a1e2b0fe022e9101

MAINTAINER=	drixter@e-utp.net
HOMEPAGE=	http://www.linux-usb.org/
COMMENT=	Repository of USB IDs (usb.ids database)
LICENSE=	modified-bsd OR gnu-gpl-v2

NO_BUILD=		yes

INSTALLATION_DIRS+=	share/usbids

do-install:
	${INSTALL_DATA} ${WRKDIR}/usbids-${GITHUB_TAG}/usb.ids ${DESTDIR}${PREFIX}/share/usbids

.include "../../mk/bsd.pkg.mk"
