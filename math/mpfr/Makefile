# $NetBSD: Makefile,v 1.49 2026/12/29 21:49:32 wiz Exp $

DISTNAME=	mpfr-4.2.2
CATEGORIES=	math
MASTER_SITES=	http://www.mpfr.org/${DISTNAME}/
EXTRACT_SUFX=	.tar.bz2

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://www.mpfr.org/
COMMENT=	GMP-based library for multiple-precision floating-point computations
LICENSE=	gnu-lgpl-v3

USE_LIBTOOL=		yes
GNU_CONFIGURE=		yes
.include "../../mk/bsd.prefs.mk"
.if ${MACHINE_PLATFORM:MNetBSD-[0-9]*-*}
CONFIGURE_ARGS+=        --disable-float128
.endif
TEST_TARGET=		check
INFO_FILES=		yes

# as of 4.2.2
# TOTAL: 198
# PASS:  195
# SKIP:  3

PKGCONFIG_OVERRIDE+=	mpfr.pc.in

BUILDLINK_API_DEPENDS.gmp+=	gmp>=5.0
.include "../../devel/gmp/buildlink3.mk"
.include "../../mk/bsd.pkg.mk"

.if ${MACHINE_ARCH} == "alpha"
CONFIGURE_ENV+=	CFLAGS="${CFLAGS:N-mieee}"
.endif
