# $NetBSD: Makefile,v 1.1 2026/12/31 00:18:21 nia Exp $

.include	"../../editors/abiword/Makefile.common"

ABW_PLUGIN=	wordperfect

PKGNAME=	abiword-plugin-${ABW_PLUGIN}-${ABIVERSION}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://gitlab.gnome.org/World/AbiWord
COMMENT=	Open Source cross-platform word processor (WPD plugin)
LICENSE=	gnu-gpl-v2

BUILD_DIRS=	plugins

# requires both wpd and wpg, so might as well bundle
CONFIGURE_ARGS+=	--enable-plugins="${ABW_PLUGIN} wpg"

.include "../../converters/libwpd/buildlink3.mk"
.include "../../converters/libwpg/buildlink3.mk"
.include "../../editors/abiword/buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
