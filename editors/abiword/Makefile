# $NetBSD: Makefile,v 1.258 2026/12/31 00:18:19 nia Exp $

PKGREVISION=	9
.include 	"Makefile.common"

PKGNAME=	${DISTNAME:tl:S/-release//1}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://gitlab.gnome.org/World/AbiWord
COMMENT=	Open Source cross-platform word processor
LICENSE=	gnu-gpl-v2

CONFLICTS=	abiword-personal-[0-9]* abiword2-[0-9]*

DEPENDS+=	adwaita-icon-theme>0:../../graphics/adwaita-icon-theme

CONFIGURE_ARGS+=	--enable-spell         # (Gtk+ only) include spell checking support
CONFIGURE_ARGS+=	--enable-plugins=""

PKGCONFIG_OVERRIDE+=	libabiword.pc.in

.include "options.mk"
.include "../../mk/bsd.pkg.mk"
