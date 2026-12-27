# $NetBSD: Makefile,v 1.1 2026/12/27 17:42:16 adam Exp $

DISTNAME=	bettercap-2.43.0
CATEGORIES=	security
MASTER_SITES=	${MASTER_SITE_GITHUB:=bettercap/}
GITHUB_TAG=	v${PKGVERSION_NOREV}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://www.bettercap.org/
COMMENT=	Swiss Army knife for WiFi, Bluetooth LE, wireless HID hijacking
LICENSE=	gnu-gpl-v3

USE_TOOLS+=	pkg-config

.include "go-modules.mk"

pre-configure:
	${LN} -f ${WRKSRC}/network/arp_parser_freebsd.go \
		${WRKSRC}/network/arp_parser_netbsd.go

.include "../../devel/libusb1/buildlink3.mk"
.include "../../lang/go/go-module.mk"
.include "../../net/libpcap/buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
