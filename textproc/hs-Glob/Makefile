# $NetBSD: Makefile,v 1.18 2026/12/29 18:42:27 pho Exp $

DISTNAME=	Glob-0.10.2
PKGREVISION=	10
CATEGORIES=	textproc

MAINTAINER=	pho@cielonegro.org
COMMENT=	Globbing library
LICENSE=	modified-bsd

HASKELL_UNRESTRICT_DEPENDENCIES+= \
	containers \
	filepath \
	transformers \
	transformers-compat

.include "../../devel/hs-dlist/buildlink3.mk"
.include "../../devel/hs-transformers-compat/buildlink3.mk"
.include "../../mk/haskell.mk"
.include "../../mk/bsd.pkg.mk"
