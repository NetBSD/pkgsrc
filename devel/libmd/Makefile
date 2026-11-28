# $NetBSD: Makefile,v 1.3 2026/11/28 17:49:44 vins Exp $

DISTNAME=	libmd-1.3.0
CATEGORIES=	devel
MASTER_SITES=	https://archive.hadrons.org/software/libmd/
EXTRACT_SUFX=	.tar.xz

MAINTAINER=	vins@NetBSD.org
HOMEPAGE=	https://www.hadrons.org/software/libmd/
COMMENT=	Message Digest functions from BSD systems
LICENSE=	modified-bsd AND 2-clause-bsd AND isc AND beer-ware

USE_TOOLS+=	gmake

GNU_CONFIGURE=	yes
USE_LIBTOOL=	yes

CFLAGS.NetBSD+=	-D_NETBSD_SOURCE

PKGCONFIG_OVERRIDE+=	src/libmd.pc.in

.include "../../mk/bsd.pkg.mk"
