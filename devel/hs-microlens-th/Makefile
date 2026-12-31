# $NetBSD: Makefile,v 1.16 2026/12/31 13:55:17 pho Exp $

DISTNAME=	microlens-th-0.4.3.18
CATEGORIES=	devel

MAINTAINER=	pkgsrc-users@NetBSD.org
COMMENT=	Automatic generation of record lenses for microlens
LICENSE=	modified-bsd

HASKELL_UNRESTRICT_DEPENDENCIES+=	template-haskell

.include "../../devel/hs-microlens/buildlink3.mk"
.include "../../devel/hs-th-abstraction/buildlink3.mk"
.include "../../mk/haskell.mk"
.include "../../mk/bsd.pkg.mk"
