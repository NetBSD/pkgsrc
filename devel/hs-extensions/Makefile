# $NetBSD: Makefile,v 1.8 2027/01/01 05:38:34 pho Exp $

DISTNAME=	extensions-0.1.1.0
CATEGORIES=	devel

MAINTAINER=	pkgsrc-users@NetBSD.org
COMMENT=	Parse Haskell Language Extensions
LICENSE=	mpl-2.0

CONFIGURE_ARGS+=	-f -executable

HASKELL_UNRESTRICT_DEPENDENCIES+= \
	base \
	ghc-boot-th

.include "../../mk/haskell.mk"
.include "../../mk/bsd.pkg.mk"
