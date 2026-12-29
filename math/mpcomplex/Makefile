# $NetBSD: Makefile,v 1.15 2026/12/29 22:04:48 wiz Exp $

DISTNAME=	mpc-1.4.1
PKGNAME=	${DISTNAME:S/mpc/mpcomplex/}
CATEGORIES=	math
MASTER_SITES=	${MASTER_SITE_GNU:=mpc/}
EXTRACT_SUFX=	.tar.xz

MAINTAINER=	MarkoSchuetz@web.de
HOMEPAGE=	https://www.multiprecision.org/mpc/
COMMENT=	Multiprecision complex arithmetic library
LICENSE=	gnu-lgpl-v3

USE_LIBTOOL=	yes
GNU_CONFIGURE=	yes
TEST_TARGET=	check
INFO_FILES=	yes

# as of 1.4.1
# TOTAL: 75
# PASS:  75

PKGCONFIG_OVERRIDE+=	mpc.pc.in

BUILDLINK_API_DEPENDS.gmp+=	gmp>=4.3.2
.include "../../devel/gmp/buildlink3.mk"
BUILDLINK_API_DEPENDS.mpfr+=	mpfr>=4.1.0
.include "../../math/mpfr/buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
