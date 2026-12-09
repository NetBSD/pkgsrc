# $NetBSD: Makefile,v 1.56 2026/12/09 19:18:07 wiz Exp $

DISTNAME=	Renaissance-0.9.0
PKGREVISION=	35
CATEGORIES=	devel gnustep
#MASTER_SITES=	http://www.gnustep.it/Renaissance/Download/

MAINTAINER=	pkgsrc-users@NetBSD.org
#HOMEPAGE=	http://www.gnustep.it/Renaissance/
COMMENT=	Structured GNUstep user interface development framework

USE_LANGUAGES=	objc

NO_CONFIGURE=	yes
MAKE_JOBS_SAFE=	no
MAKE_FILE=	GNUmakefile

# "ld: -r and -pie may not be used together"
MKPIE_SUPPORTED=	no

.include "../../x11/gnustep-back/buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
