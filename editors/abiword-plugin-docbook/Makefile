# $NetBSD: Makefile,v 1.1 2026/12/31 00:18:20 nia Exp $

.include	"../../editors/abiword/Makefile.common"

ABW_PLUGIN=	docbook

PKGNAME=	abiword-plugin-${ABW_PLUGIN}-${ABIVERSION}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://gitlab.gnome.org/World/AbiWord
COMMENT=	Open Source cross-platform word processor (DocBook plugin)
LICENSE=	gnu-gpl-v2

BUILD_DIRS=	plugins

CONFIGURE_ARGS+=	--enable-plugins="${ABW_PLUGIN}"

.include "../../editors/abiword/buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
