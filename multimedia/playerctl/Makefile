# $NetBSD: Makefile,v 1.2 2026/12/17 17:11:13 adam Exp $

DISTNAME=	playerctl-2.4.1
PKGREVISION=	1
CATEGORIES=	multimedia
MASTER_SITES=	${MASTER_SITE_GITHUB:=altdesktop/}
GITHUB_TAG=	v${PKGVERSION_NOREV}

MAINTAINER=	m.v.araujo.daniel@gmail.com
HOMEPAGE=	https://github.com/altdesktop/playerctl/
COMMENT=	Command-line controller and library for MPRIS media players
LICENSE=	gnu-lgpl-v3

TOOL_DEPENDS+=	glib2-tools-[0-9]*:../../devel/glib2-tools
TOOL_DEPENDS+=	gdbus-codegen-[0-9]*:../../devel/gdbus-codegen
DEPENDS+=	glib2-introspection-[0-9]*:../../devel/glib2-introspection

USE_LANGUAGES=	c
USE_TOOLS+=	pkg-config

MESON_ARGS+=	-Dgtk-doc=false
MESON_ARGS+=	-Dbash-completions=true
MESON_ARGS+=	-Dzsh-completions=true

PKGCONFIG_OVERRIDE+=		output/meson-private/playerctl.pc
PKGCONFIG_OVERRIDE_STAGE=	post-configure

.include "../../devel/meson/build.mk"
.include "../../devel/glib2/buildlink3.mk"
.include "../../devel/gobject-introspection/buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
