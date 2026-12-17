# $NetBSD: Makefile,v 1.14 2026/12/17 17:09:05 adam Exp $

DISTNAME=	libgee-0.6.8
PKGNAME=	${DISTNAME:S/libgee/libgee0.6/}
PKGREVISION=	8
CATEGORIES=	devel
MASTER_SITES=	${MASTER_SITE_GNOME:=sources/libgee/0.6/}
EXTRACT_SUFX=	.tar.xz

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://live.gnome.org/Libgee
COMMENT=	Library providing GObject-based interfaces and classes (v0.6)
LICENSE=	gnu-lgpl-v2.1

TOOL_DEPENDS+=	glib2-introspection-[0-9]*:../../devel/glib2-introspection

GNU_CONFIGURE=	yes
USE_LIBTOOL=	yes
USE_TOOLS+=	pkg-config gmake

# to regenerate after patches
#.include "../../lang/vala/buildlink3.mk"

PKGCONFIG_OVERRIDE+=	gee-1.0.pc.in

CFLAGS+=	-Wno-incompatible-pointer-types

TEST_TARGET=	check

BUILDLINK_DEPMETHOD.gobject-introspection:= build
.include "../../devel/gobject-introspection/buildlink3.mk"
.include "../../devel/glib2/buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
