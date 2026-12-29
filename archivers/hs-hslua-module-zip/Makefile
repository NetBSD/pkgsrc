# $NetBSD: Makefile,v 1.13 2026/12/29 10:12:47 pho Exp $

DISTNAME=	hslua-module-zip-1.2.1
CATEGORIES=	archivers

MAINTAINER=	pkgsrc-users@NetBSD.org
COMMENT=	Lua module to work with file zips
LICENSE=	mit

HASKELL_UNRESTRICT_DEPENDENCIES+=	zip-archive

.include "../../lang/hs-hslua-core/buildlink3.mk"
.include "../../lang/hs-hslua-packaging/buildlink3.mk"
.include "../../lang/hs-hslua-list/buildlink3.mk"
.include "../../lang/hs-hslua-marshalling/buildlink3.mk"
.include "../../archivers/hs-zip-archive/buildlink3.mk"
.include "../../mk/haskell.mk"
.include "../../mk/bsd.pkg.mk"
