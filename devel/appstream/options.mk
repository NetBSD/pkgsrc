# $NetBSD: options.mk,v 1.1 2026/12/15 18:35:15 wiz Exp $

PKG_OPTIONS_VAR=	PKG_OPTIONS.appstream
PKG_SUPPORTED_OPTIONS=	# empty

.include "../../devel/wayland/platform.mk"

.if !empty(PLATFORM_SUPPORTS_WAYLAND:Myes)
PKG_SUPPORTED_OPTIONS+=	wayland
PKG_SUGGESTED_OPTIONS=	wayland
.endif

.include "../../mk/bsd.options.mk"

.if !empty(PKG_OPTIONS:Mwayland)
MESON_ARGS+=	-Ddisplay-detection=wayland
.  include "../../devel/wayland/buildlink3.mk"
.else
MESON_ARGS+=	-Ddisplay-detection=none
.endif
