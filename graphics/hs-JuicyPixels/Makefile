# $NetBSD: Makefile,v 1.20 2026/12/30 04:48:34 pho Exp $

DISTNAME=	JuicyPixels-3.3.10
CATEGORIES=	graphics

MAINTAINER=	pho@cielonegro.org
COMMENT=	Picture loading/serialization
LICENSE=	modified-bsd

# JuicyPixels unconditionally installs an example program "toPng", which we
# don't want.
HASKELL_DISABLE_EXECUTABLES=	toPng

.include "../../archivers/hs-zlib/buildlink3.mk"
.include "../../devel/hs-vector/buildlink3.mk"
.include "../../devel/hs-primitive/buildlink3.mk"
.include "../../mk/haskell.mk"
.include "../../mk/bsd.pkg.mk"
