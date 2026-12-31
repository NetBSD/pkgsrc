# $NetBSD: Makefile,v 1.15 2026/12/31 11:08:48 pho Exp $

DISTNAME=	hslua-module-doclayout-1.2.1.1
CATEGORIES=	textproc

MAINTAINER=	pkgsrc-users@NetBSD.org
COMMENT=	Lua module wrapping Text.DocLayout
LICENSE=	mit

HASKELL_UNRESTRICT_DEPENDENCIES+=	doclayout

.include "../../textproc/hs-doclayout/buildlink3.mk"
.include "../../lang/hs-hslua/buildlink3.mk"
.include "../../mk/haskell.mk"
.include "../../mk/bsd.pkg.mk"
