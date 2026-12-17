# $NetBSD: Makefile,v 1.31 2026/12/17 17:12:32 adam Exp $

DISTNAME=	keybinder-3.0-0.3.2
PKGNAME=	keybinder3-0.3.2
PKGREVISION=	29
CATEGORIES=	x11
MASTER_SITES=	${MASTER_SITE_GITHUB:=kupferlauncher/keybinder/releases/download/keybinder-3.0-v0.3.2/}

MAINTAINER=	youri@NetBSD.org
HOMEPAGE=	https://github.com/engla/keybinder
COMMENT=	Library for registering keyboard shortcuts
LICENSE=	gnu-gpl-v2

TOOL_DEPENDS+=		glib2-introspection-[0-9]*:../../devel/glib2-introspection

PKGCONFIG_OVERRIDE+=	libkeybinder/keybinder-3.0.pc.in

GNU_CONFIGURE=	yes
USE_LIBTOOL=	yes
USE_TOOLS+=	pkg-config gmake autoconf automake msgfmt autoreconf

CONFIGURE_ARGS+=	--disable-static
CONFIGURE_ARGS+=	--disable-gtk-doc

.include "../../devel/gobject-introspection/buildlink3.mk"
.include "../../x11/gtk3/buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
