# $NetBSD: Makefile,v 1.2 2026/12/30 14:10:43 pho Exp $

DISTNAME=	time-hourglass-0.3.0
PKGREVISION=	1
CATEGORIES=	time

MAINTAINER=	pkgsrc-users@NetBSD.org
COMMENT=	Simple and efficient time library
LICENSE=	modified-bsd

TOOL_DEPENDS+=	dos2unix-[0-9]*:../../converters/dos2unix
post-extract:
# We have to patch this file but it's in DOS format.
	${RUN}dos2unix ${WRKSRC}/src/unix/Time/Internal.hs

.include "../../mk/haskell.mk"
.include "../../mk/bsd.pkg.mk"
