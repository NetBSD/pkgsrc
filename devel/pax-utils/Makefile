# $NetBSD: Makefile,v 1.11 2026/12/09 13:05:48 nros Exp $

DISTNAME=	pax-utils-1.3.7
PKGREVISION=	2
CATEGORIES=	devel
MASTER_SITES=	https://dev.gentoo.org/~sam/distfiles/app-misc/pax-utils/
EXTRACT_SUFX=	.tar.xz

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://wiki.gentoo.org/wiki/Hardened/PaX_Utilities
COMMENT=	ELF related utils for ELF 32/64 binaries
LICENSE=	gnu-gpl-v2

USE_TOOLS+=		bash:run gmake gsed
REPLACE_BASH+=		symtree.sh
REPLACE_BASH+=		lddtree.sh

MESON_ARGS=	-Dlddtree_implementation=sh

.include "../../mk/bsd.prefs.mk"

SVR4_OS=	SunOS
PLIST_VARS+=	notsvr4
.if empty(SVR4_OS:M${OPSYS})
PLIST.notsvr4=	yes
.endif

.include "../../devel/meson/build.mk"
.include "../../mk/bsd.pkg.mk"
