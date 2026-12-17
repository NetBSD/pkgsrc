# $NetBSD: Makefile,v 1.177 2026/12/17 17:10:51 adam Exp $

META_PACKAGE=	yes

.include "Makefile.common"

DISTNAME=	xfce4-${XFCE4_VERSION}
PKGREVISION=	25
CATEGORIES=	meta-pkgs
COMMENT=	Meta-package for the Xfce desktop environment

DEPENDS+=	xfce4-tumbler>=4.20.1:../../x11/xfce4-tumbler
DEPENDS+=	xfce4-appfinder>=4.20.0:../../sysutils/xfce4-appfinder
DEPENDS+=	xfce4-desktop>=4.20.2:../../x11/xfce4-desktop
DEPENDS+=	xfce4-mousepad>=0.6.5:../../editors/xfce4-mousepad
DEPENDS+=	xfce4-panel>=4.20.7:../../x11/xfce4-panel
DEPENDS+=	xfce4-power-manager>=4.20.0nb4:../../sysutils/xfce4-power-manager
DEPENDS+=	xfce4-settings>=4.20.4:../../x11/xfce4-settings
DEPENDS+=	xfce4-session>=4.20.4:../../x11/xfce4-session
DEPENDS+=	xfce4-terminal>=1.1.5:../../x11/xfce4-terminal
DEPENDS+=	xfce4-thunar>=4.20.9:../../sysutils/xfce4-thunar
DEPENDS+=	xfce4-wm>=4.20.0:../../wm/xfce4-wm
DEPENDS+=	xfce4-wm-themes>=4.10.0:../../wm/xfce4-wm-themes
DEPENDS+=	elementary-xfce-icon-theme>=0.21:../../graphics/elementary-xfce-icon-theme
DEPENDS+=	gnome-themes-standard>=3.20.2:../../graphics/gnome-themes-standard
DEPENDS+=	xdg-utils-[0-9]*:../../misc/xdg-utils

.include "../../mk/bsd.fast.prefs.mk"

# The xfce4 mixer was deprecated and replaced with pavucontrol, which
# is PulseAudio-specific. On NetBSD, bring in a GTK mixer application
# that is functional by default, since most users expect a desktop like
# xfce to be able to adjust their volume.
.if ${OPSYS} == "NetBSD" && ${OPSYS_VERSION} > 100000
DEPENDS+=	ossxmix-[0-9]*:../../audio/ossxmix
.endif

pre-extract:
	${MKDIR} ${WRKSRC}

.include "../../mk/bsd.pkg.mk"
