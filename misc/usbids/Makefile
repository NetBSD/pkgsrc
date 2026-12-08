# $NetBSD: Makefile,v 1.9 2026/12/08 21:40:00 drixter Exp $
#

DISTNAME=	usbids-20261125
CATEGORIES=	misc
MASTER_SITES=	${MASTER_SITE_GITHUB:=usbids/}
GITHUB_PROJECT=	usbids
GITHUB_TAG=	ccc5a57d84913b05486abf86696d36f7574ba483

MAINTAINER=	drixter@e-utp.net
HOMEPAGE=	http://www.linux-usb.org/
COMMENT=	Repository of USB IDs (usb.ids database)
LICENSE=	modified-bsd OR gnu-gpl-v2

NO_BUILD=		yes

INSTALLATION_DIRS+=	share/usbids

do-install:
	${INSTALL_DATA} ${WRKDIR}/usbids-${GITHUB_TAG}/usb.ids ${DESTDIR}${PREFIX}/share/usbids

.include "../../mk/bsd.pkg.mk"
