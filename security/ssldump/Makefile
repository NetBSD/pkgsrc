# $NetBSD: Makefile,v 1.36 2026/12/14 12:36:48 drixter Exp $
#

DISTNAME=	ssldump-2.0
CATEGORIES=	security
MASTER_SITES=	${MASTER_SITE_GITHUB:=adulau/}
GITHUB_TAG=	v${PKGVERSION_NOREV}

MAINTAINER=	drixter@e-utp.net
HOMEPAGE=	https://github.com/adulau/ssldump/
COMMENT=	SSLv3/TLS network protocol analyzer
LICENSE=	original-bsd

CFLAGS.SunOS+=	-Du_int16_t=uint16_t

CMAKE_CONFIGURE_ARGS+=	-DCMAKE_INSTALL_BINDIR=sbin

.include "../../devel/cmake/build.mk"
.include "../../devel/libnet/buildlink3.mk"
.include "../../textproc/json-c/buildlink3.mk"
.include "../../net/libpcap/buildlink3.mk"
.include "../../security/openssl/buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
