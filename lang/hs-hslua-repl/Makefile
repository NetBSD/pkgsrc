# $NetBSD: Makefile,v 1.9 2026/12/31 11:00:34 pho Exp $

DISTNAME=	hslua-repl-0.1.2
PKGREVISION=	5
CATEGORIES=	lang

MAINTAINER=	pkgsrc-users@NetBSD.org
COMMENT=	Isocline-based Lua REPL
LICENSE=	mit

HASKELL_UNRESTRICT_DEPENDENCIES+=	isocline

.include "../../lang/hs-hslua-core/buildlink3.mk"
.include "../../devel/hs-isocline/buildlink3.mk"
.include "../../lang/hs-lua/buildlink3.mk"
.include "../../mk/haskell.mk"
.include "../../mk/bsd.pkg.mk"
