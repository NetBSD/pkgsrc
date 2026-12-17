# $NetBSD: Makefile,v 1.27 2026/12/17 17:09:28 adam Exp $

PKGREVISION= 5
.include "Makefile.common"

MAINTAINER=	pkgsrc-users@NetBSD.org
COMMENT=	CPU emulator engine framework based on QEMU
LICENSE=	gnu-gpl-v2

USE_LANGUAGES=	c c++

CMAKE_CONFIGURE_ARGS.SunOS+=	-DCMAKE_AR=${PREFIX}/gnu/bin/ar

.include "../../devel/cmake/build.mk"
.include "../../devel/glib2/buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
