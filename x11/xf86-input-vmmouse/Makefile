# $NetBSD: Makefile,v 1.33 2026/12/13 08:36:12 wiz Exp $

DISTNAME=	xf86-input-vmmouse-13.2.1
CATEGORIES=	x11
MASTER_SITES=	${MASTER_SITE_XORG:=driver/}
EXTRACT_SUFX=	.tar.xz

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://xorg.freedesktop.org/
COMMENT=	Modular Xorg VMware virtual mouse driver

USE_LANGUAGES=		c
USE_CC_FEATURES=	c99
USE_TOOLS+=		pkg-config

#RELRO_SUPPORTED=	partial

# #error The vmmouse protocol is only supported on x86 architectures.
ONLY_FOR_PLATFORM+=	*-*-i386 *-*-x86_64

.include "../../devel/meson/build.mk"
X11_DRV_NAME=	vmmouse
.include "../../meta-pkgs/modular-xorg/avoid-duplicate.mk"
.include "../../x11/xorgproto/buildlink3.mk"
.include "../../x11/modular-xorg-server/buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
