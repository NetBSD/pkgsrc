# $NetBSD: Makefile,v 1.26 2026/12/13 08:40:54 wiz Exp $

DISTNAME=	xf86-input-void-1.4.3
PKGREVISION=	2
CATEGORIES=	x11
MASTER_SITES=	${MASTER_SITE_XORG:=driver/}
EXTRACT_SUFX=	.tar.xz

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://xorg.freedesktop.org/
COMMENT=	Modular Xorg dummy input driver

USE_TOOLS+=	pkg-config

#RELRO_SUPPORTED=	partial

.include "../../devel/meson/build.mk"
X11_DRV_NAME=	void
.include "../../meta-pkgs/modular-xorg/avoid-duplicate.mk"
.include "../../x11/modular-xorg-server/buildlink3.mk"
.include "../../x11/xorgproto/buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
